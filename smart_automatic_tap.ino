// Smart Automatic Tap Opening System
// Check pins and HIGH/LOW levels against your actual prototype.

const int IR_PIN = 2;
const int RELAY_PIN = 7;
const int BUZZER_PIN = 8;

// Many IR and relay modules are active LOW. Swap if yours behaves in reverse.
const int HAND_DETECTED = LOW;
const int RELAY_ON = LOW;
const int RELAY_OFF = HIGH;

const unsigned long ALERT_AFTER_MS = 10000;  // buzzer after 10 seconds

unsigned long startTime = 0;
bool pumpRunning = false;

void setup() {
  pinMode(IR_PIN, INPUT);
  digitalWrite(RELAY_PIN, RELAY_OFF);  // keep pump off at startup
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
  if (digitalRead(IR_PIN) == HAND_DETECTED) {
    if (!pumpRunning) {
      pumpRunning = true;
      startTime = millis();
      digitalWrite(RELAY_PIN, RELAY_ON);
    }
    if (millis() - startTime >= ALERT_AFTER_MS) {
      digitalWrite(BUZZER_PIN, HIGH);
    }
  } else {
    pumpRunning = false;
    digitalWrite(RELAY_PIN, RELAY_OFF);
    digitalWrite(BUZZER_PIN, LOW);
  }
  delay(50);
}
