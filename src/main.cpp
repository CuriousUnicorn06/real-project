#include <Arduino.h>

#ifndef LED_BUILTIN
#define LED_BUILTIN 2   // common onboard LED pin for many ESP32 DevKit boards
#endif

void setup() {
  Serial.begin(115200);
  delay(300);
  Serial.println("Booting...");

  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println("LED ON");
  delay(500);

  digitalWrite(LED_BUILTIN, LOW);
  Serial.println("LED OFF");
  delay(500);
}
