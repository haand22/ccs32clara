/* Interface header for pushbutton.c */

/* Global Defines */

/* Global Variables */

#define PUSHBUTTON_CYCLES_PER_SECOND 15 /* 30ms call cycle means 33 runs per second */


/* Global Functions */

void pushbutton_handlePushbutton(void);
bool pushbutton_isPressed();
int pushButton_getAccumulatedDigits();
