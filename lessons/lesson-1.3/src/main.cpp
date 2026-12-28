#include <Arduino.h>
 

// hw_1.3.1 Beet Seed

// const int LED1_PIN = 5;
// const int LED2_PIN = 6;

// void setup() {
//   pinMode(LED1_PIN, OUTPUT);
//   pinMode(LED2_PIN, OUTPUT);

//   digitalWrite(LED1_PIN, LOW);
//   digitalWrite(LED2_PIN, LOW);
// }
 
// void loop() {
//   digitalWrite(LED1_PIN, HIGH);
//   digitalWrite(LED2_PIN, LOW);
//   delay(500);

//   digitalWrite(LED2_PIN, HIGH);
//   digitalWrite(LED1_PIN, LOW);
//   delay(500);
// }


// hw_1.3.2 Beet Sprout

const int LED1_PIN = 5;
const int LED2_PIN = 6;

void flashSeries(int pin) {
  for (int i = 0; i < 3; i++) {
    digitalWrite(pin, HIGH);
    delay(100);
    digitalWrite(pin, LOW);
    delay(100);
  }
}

void setup() {
  Serial.begin(115200);

  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);

  digitalWrite(LED1_PIN, LOW);
  digitalWrite(LED2_PIN, LOW);
}
 
void loop() {
  Serial.println("LED1");
  flashSeries(LED1_PIN);
  delay(400);

  Serial.println("LED2");
  flashSeries(LED2_PIN);
  delay(400);
}
