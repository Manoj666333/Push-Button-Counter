int buttonPin = 2;
int count = 0;
int lastState = HIGH;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  int currentState = digitalRead(buttonPin);

  if(currentState == LOW && lastState == HIGH) {
    count++;
    Serial.print("Count = ");
    Serial.println(count);
    delay(200);
  }

  lastState = currentState;
}
