/* Buttons to USB Keyboard
   You must select Keyboard from the "Tools > USB Type" menu
*/

#include <Bounce.h>

// Create Bounce objects for each button.
Bounce button0 = Bounce(0, 75);
Bounce button1 = Bounce(1, 75);  // 75 ms debounce time
Bounce button2 = Bounce(2, 75);  // which is appropriate for
Bounce button3 = Bounce(3, 75);  // most mechanical pushbuttons
Bounce button4 = Bounce(4, 75);
Bounce button5 = Bounce(5, 75);  // if a button is too "sensitive"
Bounce button6 = Bounce(6, 75);  // to rapid touch, you can
Bounce button7 = Bounce(7, 75);  // increase this time.
Bounce button8 = Bounce(8, 75);
Bounce button9 = Bounce(9, 75);

void setup() {
  // Configure the pins for input mode with pullup resistors.
  // The scheme is called "active low".
  pinMode(0, INPUT_PULLUP);
  pinMode(1, INPUT_PULLUP);
  pinMode(2, INPUT_PULLUP);
  pinMode(3, INPUT_PULLUP);
  pinMode(4, INPUT_PULLUP);
  pinMode(5, INPUT_PULLUP);
  pinMode(6, INPUT_PULLUP);  
  pinMode(7, INPUT_PULLUP);
  pinMode(8, INPUT_PULLUP);
  pinMode(9, INPUT_PULLUP);

  Keyboard.begin();
}

void loop() {
  // Scan all the buttons.  There should not be any long
  // delays in loop(), so this runs repetitively at a rate
  // faster than the buttons could be pressed and released.
  button0.update();
  button1.update();
  button2.update();
  button3.update();
  button4.update();
  //button5.update();
  //button6.update();
  //button7.update();
  //button8.update();
  //button9.update();

  // Send a key when each button presses
  // Update buttons only upon changes.
  // falling = to low (pressed - button connects pin to ground)
  if (button0.fallingEdge()) {
  //  Keyboard.println("B0 press");
    Keyboard.press(KEY_DOWN_ARROW);
    while (digitalRead(0) == LOW)
        Keyboard.press(KEY_DOWN_ARROW);
  }
//  Also try below
//  if (button0.fallingEdge()) {
//    Keyboard.press(KEY_DOWN_ARROW);
//  if (button1.fallingEdge())
//    Keyboard.release(KEY_DOWN_ARROW);
//  ***** This module allows muti-touch keys
//  Lastly, you need to remove Keyboard.releaseAll() function
  
  if (button1.fallingEdge()) {
    Keyboard.press(KEY_UP_ARROW);
    while (digitalRead(1) == LOW)
        Keyboard.press(KEY_UP_ARROW);
  }
  if (button2.fallingEdge()) {
    Keyboard.press(KEY_RETURN);
    while (digitalRead(2) == LOW)
        Keyboard.press(KEY_RETURN);
  }
  if (button3.fallingEdge()) {
    Keyboard.press(KEY_HOME);
    while (digitalRead(3) == LOW)
        Keyboard.press(KEY_HOME);
  }
  if (button4.fallingEdge()) {
    //Keyboard.press(KEY_RIGHT_ALT);
    Keyboard.press('e');
    while (digitalRead(4) == LOW){
        //Keyboard.press(KEY_RIGHT_ALT);
        Keyboard.press('e');
    }
  }

  // Check each button for "rising" edge
  // Type a message on the Keyboard when each button releases.
  // For many types of projects, you only care when the button
  // is pressed and the release isn't needed.
  // rising = low (pressed - button connects pin to ground)
  //          to high (not pressed - voltage from pullup resistor)
//  if (button0.risingEdge()) {
//    Keyboard.println("B0 release");
//  }
//  if (button9.risingEdge()) {
//    Keyboard.println("B9 release");
//  }
Keyboard.releaseAll();
}
