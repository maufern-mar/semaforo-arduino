// Semáforo — versão 2
const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;
const int VERMELHO_PEDESTRE = 8;
const int VERDE_PEDESTRE = 9;

void setup() {
pinMode(VERMELHO, OUTPUT);
pinMode(AMARELO, OUTPUT);
pinMode(VERDE, OUTPUT);
  pinMode(VERDE_PEDESTRE, OUTPUT);
  pinMode(VERMELHO_PEDESTRE, OUTPUT);
}

void loop() {
  digitalWrite(VERMELHO_PEDESTRE, HIGH);
digitalWrite(VERDE, HIGH); // fase verde: carros seguem
delay(4000);
digitalWrite(VERDE, LOW);
digitalWrite(AMARELO, HIGH); // fase verde: carros seguem
delay(2000);
digitalWrite(AMARELO, LOW);
digitalWrite(VERMELHO, HIGH); // fase verde: carros seguem
  digitalWrite(VERDE_PEDESTRE, HIGH);
  digitalWrite(VERMELHO_PEDESTRE, LOW);
delay(5000);
digitalWrite(VERMELHO, LOW);
  digitalWrite(VERDE_PEDESTRE, LOW);
}