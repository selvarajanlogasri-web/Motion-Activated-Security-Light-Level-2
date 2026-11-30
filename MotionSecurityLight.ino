const int PIR_PIN = 2;
const int LED_PIN = 13;

unsigned long previousSensorTime = 0;
unsigned long previousPrintTime = 0;

const unsigned long sensorInterval = 50;
const unsigned long printInterval = 1000;

int motion = LOW;

void setup() {
  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long currentTime = millis();

  if (currentTime - previousSensorTime >= sensorInterval) {
    previousSensorTime = currentTime;

    motion = digitalRead(PIR_PIN);
    digitalWrite(LED_PIN, motion);
  }

  if (currentTime - previousPrintTime >= printInterval) {
    previousPrintTime = currentTime;

    if (motion == HIGH) {
      Serial.println("Motion detected!");
    } else {
      Serial.println("No motion detected");
    }
  }
}
