
// Level 2: Non-Blocking Automatic Light Control
// Arduino UNO + LDR Sensor

const int LDR = A0;
const int LED = 9;

int lightValue = 0;
const int threshold = 500;

unsigned long previousSensorTime = 0;
unsigned long previousSerialTime = 0;

const unsigned long sensorInterval = 100;
const unsigned long serialInterval = 1000;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long currentTime = millis();

  // Task 1: Read LDR every 100 milliseconds
  if (currentTime - previousSensorTime >= sensorInterval) {
    previousSensorTime = currentTime;

    lightValue = analogRead(LDR);

    if (lightValue < threshold) {
      digitalWrite(LED, HIGH);
    } else {
      digitalWrite(LED, LOW);
    }
  }

  // Task 2: Print values every 1000 milliseconds
  if (currentTime - previousSerialTime >= serialInterval) {
    previousSerialTime = currentTime;

    Serial.print("Light Value: ");
    Serial.println(lightValue);

    if (lightValue < threshold) {
      Serial.println("Dark - LED ON");
    } else {
      Serial.println("Bright - LED OFF");
    }
  }
}
