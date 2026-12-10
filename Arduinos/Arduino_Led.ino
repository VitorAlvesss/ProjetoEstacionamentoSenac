// =========== VARIÁVEIS ===========
const int ledVerde = 32;
const int ledAzul = 25;
const int ledVermelho = 33;

const int echo = 26;
const int trigger = 27;

// =========== CONFIGURAÇÕES ===========
void setup() {
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAzul, OUTPUT);
  pinMode(ledVermelho, OUTPUT);

  // Inicia todos apagados usando analogWrite (255 = apagado no ânodo comum)
  analogWrite(ledVerde, 255);
  analogWrite(ledAzul, 255);
  analogWrite(ledVermelho, 255);

  pinMode(trigger, OUTPUT);
  pinMode(echo, INPUT);

  Serial.begin(9600);
}

// =========== MÉTODOS ===========
void apagarVermelho() {
  analogWrite(ledVermelho, 255); // Sem delay aqui para apagar na hora
}

void apagarAzul() {
  analogWrite(ledAzul, 255);
}

void apagarVerde() {
  analogWrite(ledVerde, 255);
}

void acenderVermelho() {
  apagarVerde();
  apagarAzul();
  analogWrite(ledVermelho, 255 - 150);
}

void acenderAzul() {
  apagarVermelho();
  apagarVerde();
  analogWrite(ledAzul, 255 - 150);
}

void acenderVerde() {
  apagarAzul();
  apagarVermelho();
  analogWrite(ledVerde, 255 - 150);
}

void ultrassonico() {
  digitalWrite(trigger, LOW);
  delayMicroseconds(2);
  digitalWrite(trigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigger, LOW);

  const int duracao = pulseIn(echo, HIGH);
  const int distancia = duracao * 0.017175;
  const boolean reservado = false;

  if (reservado == true) {
    acenderAzul();
  } else if (distancia < 20) {
    Serial.print(distancia);
    Serial.println("cm");
    acenderVermelho();
  } else {
    Serial.println("Longe");
    acenderVerde();
  }
}

void loop() {
  ultrassonico();
}