#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>
#include <Servo.h>

#define ledR 6
#define ledB 5
#define ledG 4
#define pino_dht 7
#define servoU 3
#define trigger 13
#define echo 12

LiquidCrystal_I2C lcd(0x27, 16, 2);
DHT dht(pino_dht, DHT22);  
Servo servo;

int fase = 1;
float dist = 0;
float temp = 0;
float distCaptura = 0;
float peso = 0;

void setup() {
  pinMode(trigger, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(ledR, OUTPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledG, OUTPUT);

  servo.attach(servoU);  
  servo.write(0);

  dht.begin();

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("ObrClear");
  lcd.setCursor(0, 1);
  lcd.print("FIAP GS 2026");
  delay(5000);
  lcd.clear();
}

void loop() {  

  if (fase == 1) {

    digitalWrite(trigger, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigger, LOW);

    dist = pulseIn(echo, HIGH);
    dist = dist / 58;

    lcd.setCursor(0, 0);
    lcd.print("FASE 1: CAPTURA ");
    lcd.setCursor(0, 1);
    lcd.print("Dist: ");
    lcd.print(dist, 1);
    lcd.print(" cm    ");

    if (dist > 0 && dist < 20) {
      distCaptura = dist;

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("CAPTURA OK!");
      delay(5000);

      fase = 2;
    }

  } else if (fase == 2) {

    lcd.setCursor(0, 0);
    lcd.print("FASE 2: SELAGEM ");
    lcd.setCursor(0, 1);
    lcd.print("Selando...      ");
    delay(3000);

    digitalWrite(ledB, HIGH);  

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("FASE 2: SELADA  ");
    lcd.setCursor(0, 1);
    lcd.print("Capsula OK     ");
    delay(3000);
    lcd.clear();

    fase = 3;

  } else if (fase == 3) {

    temp = dht.readTemperature();

    lcd.setCursor(0, 0);
    lcd.print("FASE 3: REENTR ");  
    lcd.setCursor(0, 1);
    lcd.print("Temp: ");
    lcd.print(temp, 1);
    lcd.print((char)223); //
    lcd.print("C    ");

    if (temp > 35) {
      digitalWrite(ledR, HIGH);
      delay(200);
      digitalWrite(ledR, LOW);
      delay(200);

    } else {
      digitalWrite(ledR, LOW);
      delay(500);

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Temp OK!        ");
      lcd.setCursor(0, 1);
      lcd.print("Abrindo Paraq...");
      delay(1000);
      lcd.clear();

      fase = 4;
    }

  } else if (fase == 4) {

    servo.write(90);
    digitalWrite(ledG, HIGH);

    lcd.setCursor(0, 0);
    lcd.print("FASE 4: POUSO   ");
    lcd.setCursor(0, 1);
    lcd.print("PARAQUEDAS OK   ");
    delay(5000);

    fase = 5;

  } else if (fase == 5) {

   peso = (10 - distCaptura) * 50;
      if (peso < 0) peso = 50;  //

    lcd.setCursor(0, 0);
    lcd.print("FASE 5: RECUP.  ");
    lcd.setCursor(0, 1);
    lcd.print("Peso: ");
    lcd.print(peso, 1);
    lcd.print("g       ");

    digitalWrite(ledG, HIGH);
    delay(1000);
  }

}  
