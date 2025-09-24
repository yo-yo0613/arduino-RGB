int LED[3] = {3,4,5};

void setup() {
  int i;
  for(i = 0; i < 3; i++) {
    pinMode(LED[i], OUTPUT);
  }
}

void loop() {
  int i;
  for(i = 0; i < 3; i++) {
    digitalWrite(LED[i], LOW);
    delay(1000);
  }
  
  for(i = 0; i < 3; i++) {
    digitalWrite(LED[i], HIGH);
    delay(1000);
  }
}
