#define kbd_de_de
#define MOD_GUI_LEFT 0x08
#define KEY_R 0x15
#define KEY_ENTER 0x28

#include <Keyboard.h>
#include <avr/sleep.h>
#include <avr/power.h>

int counter;
// #########################################################################
// Config
 
const int secondsToPressBootmenuButton = 10;
const uint8_t bootMenuKey = KEY_F11;
// #########################################################################



void goSleep(){
  set_sleep_mode(SLEEP_MODE_PWR_DOWN);
  ADCSRA = 0;
  power_all_disable ();  
  sleep_enable();
  sleep_cpu();
}


void setup() {
  // wait for pc to start
  delay(5000); 
  Keyboard.begin();


  Keyboard.press(0);
  Keyboard.releaseAll();

  counter = 0;
  while(counter < secondsToPressBootmenuButton * 5)
  {
    Keyboard.press(bootMenuKey); // Key to to get into boot menu
    Keyboard.releaseAll();
    delay(200);
    counter++;
  }
  delay(500);

  // Copy and paste these 3 lines to select a drive further down the boot menu
  Keyboard.press(KEY_DOWN_ARROW); // Pressing down arrow one time to select boot drive number 2
  Keyboard.releaseAll();
  delay(500);

  Keyboard.press(KEY_RETURN); // Pressing Enter to boot from it
  Keyboard.releaseAll();
  
  goSleep(); // End of programm. Use less power if not disconnected
}

void loop() {
}
