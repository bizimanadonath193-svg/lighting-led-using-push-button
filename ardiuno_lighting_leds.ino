int red = 12;
int green = 11;
int yellow = 13;
int button = 2;

bool ledState = false;      
int lastButtonState = HIGH; 

void setup() {
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(yellow, OUTPUT);

  pinMode(button, INPUT_PULLUP);
}

void loop() {
  int currentState = digitalRead(button);

  if (lastButtonState == HIGH && currentState == LOW) {
    ledState = !ledState; 
    delay(200); 
  }

  lastButtonState = currentState;

  if (ledState) {
    digitalWrite(red, HIGH);
    digitalWrite(green, HIGH);
    digitalWrite(yellow, HIGH);
  } else {
    digitalWrite(red, LOW);
    digitalWrite(green, LOW);
    digitalWrite(yellow, LOW);
  }
}
