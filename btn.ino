const int buttonPin = 2;
const int rPin = 3;
const int gPin = 4;
const int bPin = 5;

bool buttonPressed = false;

bool rState = HIGH;  
bool gState = HIGH; 
bool bState = HIGH;  

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(rPin, OUTPUT);
  pinMode(gPin, OUTPUT);
  pinMode(bPin, OUTPUT);

  digitalWrite(rPin, rState);
  digitalWrite(gPin, gState);
  digitalWrite(bPin, bState);
}

void nextColor() {

  if (rState == HIGH && gState == HIGH && bState == HIGH) {
    rState = LOW;
    gState = HIGH;
    bState = HIGH;
  }
 
  else if (rState == LOW && gState == HIGH && bState == HIGH) {
    rState = LOW;
    gState = HIGH;
    bState = LOW;
  }

  else if (rState == LOW && gState == HIGH && bState == LOW) {
    rState = HIGH;
    gState = HIGH;
    bState = LOW;
  }

  else if (rState == HIGH && gState == HIGH && bState == LOW) {
    rState = HIGH;
    gState = LOW;
    bState = LOW;
  }
  
  else if (rState == HIGH && gState == LOW && bState == LOW) {
    rState = LOW;
    gState = LOW;
    bState = LOW;
  }

  else if (rState == LOW && gState == LOW && bState == LOW) {
    rState = LOW;
    gState = HIGH;
    bState = HIGH;
  }

 
  digitalWrite(rPin, rState);
  digitalWrite(gPin, gState);
  digitalWrite(bPin, bState);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

 
  if (buttonState == LOW && !buttonPressed) {
    buttonPressed = true;
    nextColor();
  }

  if (buttonState == HIGH && buttonPressed) { 
    buttonPressed = false;
  }
}

