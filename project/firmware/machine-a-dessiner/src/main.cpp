#include <Arduino.h>

#define STEP_Y 3
#define DIR_Y 6
#define ENABLE 8

void setup() {
    pinMode(STEP_Y, OUTPUT);
    pinMode(DIR_Y, OUTPUT);
    pinMode(ENABLE, OUTPUT);

    digitalWrite(ENABLE, HIGH);
}

void loop() {
    digitalWrite(ENABLE, LOW);

    // Rotation dans un sens
    digitalWrite(DIR_Y, HIGH);

    for (int i = 0; i < 200; i++) {
        digitalWrite(STEP_Y, HIGH);
        delayMicroseconds(2000);
        digitalWrite(STEP_Y, LOW);
        delayMicroseconds(2000);
    }

    delay(1000);

    // Rotation dans l'autre sens
    digitalWrite(DIR_Y, LOW);

    for (int i = 0; i < 200; i++) {
        digitalWrite(STEP_Y, HIGH);
        delayMicroseconds(2000);
        digitalWrite(STEP_Y, LOW);
        delayMicroseconds(2000);
    }

    digitalWrite(ENABLE, HIGH);
    delay(2000);
}