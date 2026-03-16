#include <Arduino.h>

int led_pin = 4;

void setup() {
  ledcAttach(led_pin, 5000, 8);
}

void loop() {
  for(int duty = 0; duty <= 255; duty++) {
    ledcWrite(led_pin, duty);
  }

  for(int duty = 255; duty >= 0; duty--) {
    ledcWrite(led_pin, duty);
  }
}
