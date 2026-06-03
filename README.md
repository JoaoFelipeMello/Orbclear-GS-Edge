# OrbClear — Sistema de Coleta e Recuperação de Detritos Orbitais

> **Global Solution 2026 · FIAP — Engenharia de Software**
> **Disciplina:** Edge Computing & Computer Systems


# Equipe

 Nome                       | RM       |

| Arthur Kazuo               | RM572043 |
| Manuella Sousa Thomazini   | RM573606 |
| João Felipe de Paula Mello | RM573001 |

# Link
https://wokwi.com/projects/465768670847383553

# Descrição do Projeto

A **OrbClear** é uma solução desenvolvida para simular uma missão de captura e recuperação de detritos espaciais em órbita terrestre.

Com o aumento da quantidade de satélites desativados, fragmentos de colisões e resíduos espaciais, cresce também o risco para missões futuras e para a infraestrutura orbital. A OrbClear propõe uma solução que simula a coleta desses materiais e seu retorno seguro à Terra para reciclagem.

O projeto foi desenvolvido utilizando **Arduino Uno** e simulado na plataforma **Wokwi**, representando as principais etapas de uma missão espacial de recuperação de detritos através de sensores, atuadores e um sistema de monitoramento em tempo real.

---

#  Objetivo da Solução

A solução integra:

* Monitoramento contínuo por sensores;
* Processamento local dos dados coletados;
* Controle automático de atuadores;
* Sinalização visual dos estados da missão;
* Simulação das etapas de captura, reentrada e recuperação.

#  Componentes Utilizados

| Componente      | Quantidade | Função                                 |

| Arduino Uno     | 1          | Microcontrolador principal             |
| LCD 16x2 I2C    | 1          | Exibição das informações da missão     |
| Sensor HC-SR04  | 1          | Simulação da aproximação ao detrito    |
| Sensor DHT22    | 1          | Monitoramento das condições ambientais |
| Servo Motor     | 1          | Simulação da abertura do paraquedas    |
| LED Vermelho    | 1          | Indicação de alerta                    |
| LED Azul        | 1          | Indicação de status intermediário      |
| LED Verde       | 1          | Indicação de sucesso da missão         |
| Resistores 220Ω | 3          | Proteção dos LEDs                      |
| Breadboard      | 1          | Montagem do circuito                   |
| Jumpers         | Diversos   | Conexões elétricas                     |

---

# Funcionamento do Sistema

O sistema simula uma missão espacial dividida em quatro etapas principais.

##  Fase 1 — Aproximação e Captura

O sensor ultrassônico HC-SR04 monitora continuamente a distância entre a cápsula e o detrito orbital.

Quando a distância atinge a faixa segura de captura, o sistema sinaliza a condição através dos LEDs e registra a aproximação no display LCD.


##  Fase 2 — Monitoramento da Reentrada

Durante a reentrada atmosférica, o sensor DHT22 monitora as condições ambientais simuladas.

As informações de temperatura são exibidas no LCD para acompanhamento da operação.


##  Fase 3 — Abertura do Sistema de Pouso

O servo motor simula a abertura gradual do paraquedas responsável pelo pouso seguro da cápsula.

O progresso da operação é exibido no display.

##  Fase 4 — Recuperação

Após a conclusão das etapas anteriores, a missão é finalizada.

O sistema exibe mensagens de sucesso e sinaliza visualmente que o detrito foi recuperado com sucesso para posterior reciclagem.

---

#  Estrutura do Circuito

O circuito foi desenvolvido utilizando um Arduino Uno conectado aos seguintes componentes:

* Sensor ultrassônico HC-SR04;
* Sensor DHT22;
* Display LCD 16x2 com interface I2C;
* Servo motor;
* LEDs indicadores de status;
* Resistores de proteção;
* Protoboard para interligação dos componentes.


**FIAP — Engenharia de Software**
**Global Solution 2026 — Edge Computing & Computer Systems**
