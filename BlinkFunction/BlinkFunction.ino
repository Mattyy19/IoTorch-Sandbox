//Will blink based on given code, s will have short blink, l will ahve longer blink
void blink(const char* code) {
  for (int i = 0; code[i] != '\0'; i++) {
    digitalWrite(LED_BUILTIN, HIGH);
    if (code[i] == 's') {
      delay(1000);
    } else if (code[i] == 'l') {
      delay(2000);
    }
    digitalWrite(LED_BUILTIN, LOW);
    delay(500);
  }
}

// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(LED_BUILTIN, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  //Example tests
  blink("slsl");
  delay(1000);                      
  blink("llss");
  delay(1000);                      
}
