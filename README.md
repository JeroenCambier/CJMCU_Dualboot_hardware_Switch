# CJMCU Beetle / ATmega32U4 Dualboot Hardware Switch
This is a simple Hardware Switch for choosing the operating system before you boot up your computer.

It uses the CJMCU Beetle developmentboard but any board using the ATmega32U4 should work.

The script presses the button for the boot menu for a specified time then uses the arrow keys to select a drive and presses
enter to boot.

### How to use
Adjust the settings in the Config section as needed. If you need to select the third or fourth drive from your list copy and paste the code block with the down arrow.

This works best with 2 operating system. When you want to boot OS A you unplug the Beetle and for OS B you plug it in.
Feel free to modify this script using actual switches for selecting 3+ different drives

### Further Information
When the computer is in stand-by the CJMCU Beetle does not power off if USB ist still powered (setting is probably in BIOS).

### Dependencies
The script uses the library "Keyboard" by Arduino
Also uses the avr/sleep.h and avr/power.h
