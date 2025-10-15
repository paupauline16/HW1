const int buttonPin = 2;
const int rPin = 3;
const int gPin = 4;
const int bPin = 5;

bool buttonPressed = false;

// aktuelle LED-Zustände (LOW = an, HIGH = aus)
bool rState = HIGH;  // Rot aus
bool gState = HIGH;  // Grün aus
bool bState = HIGH;  // Blau aus

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(rPin, OUTPUT);
  pinMode(gPin, OUTPUT);
  pinMode(bPin, OUTPUT);

  // Start: alle LEDs aus
  digitalWrite(rPin, rState);
  digitalWrite(gPin, gState);
  digitalWrite(bPin, bState);
}

void nextColor() {
  // Aus → Rot
  if (rState == HIGH && gState == HIGH && bState == HIGH) {
    rState = LOW;
    gState = HIGH;
    bState = HIGH;
  }
  // Rot → Lila
  else if (rState == LOW && gState == HIGH && bState == HIGH) {
    rState = LOW;
    gState = HIGH;
    bState = LOW;
  }
  // Lila → Blau
  else if (rState == LOW && gState == HIGH && bState == LOW) {
    rState = HIGH;
    gState = HIGH;
    bState = LOW;
  }
  // Blau → Türkis
  else if (rState == HIGH && gState == HIGH && bState == LOW) {
    rState = HIGH;
    gState = LOW;
    bState = LOW;
  }
  // Türkis → Weiß
  else if (rState == HIGH && gState == LOW && bState == LOW) {
    rState = LOW;
    gState = LOW;
    bState = LOW;
  }
  // Weiß → Rot
  else if (rState == LOW && gState == LOW && bState == LOW) {
    rState = LOW;
    gState = HIGH;
    bState = HIGH;
  }

  // LEDs aktualisieren
  digitalWrite(rPin, rState);
  digitalWrite(gPin, gState);
  digitalWrite(bPin, bState);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  // Knopfdruck erkennen
  if (buttonState == LOW && !buttonPressed) { // LOW = gedrückt bei Pullup
    buttonPressed = true;
    nextColor();
  }

  if (buttonState == HIGH && buttonPressed) { // Loslassen
    buttonPressed = false;
  }
}

