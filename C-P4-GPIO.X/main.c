
#include <xc.h>
#include "main.h"
#include "gpio.h"

void main(void) {
    
    /* Config GPIOs */
    GPIO_Initialize();
    
    /* infinite loop */
    while(1)
    {
     switch(PORTA)   /* Read PORTA */
     {
         case 0x60:         /* Compare PortA with 0x70 (RA7 button is closed) */
            LATF = 0x30;    /* RF3:RF0 = on-on-off-off */
            Delay_ms();     /* Delay subroutine */
            LATF = 0xC0;    /* RF3:RF0 = off-off-on-on */
            Delay_ms();     /* Delay subroutine */
            break;
         
         case 0xA0:         /* Compare PortA with 0xB0 (RA6 button is closed) */ 
            LATF = 0x60;    /* RF3:RF0 = on-off-off-on */
            Delay_ms();     /* Delay subroutine */
            LATF = 0x90;    /* RF3:RF0 = off-on-on-off */
            Delay_ms();     /* Delay subroutine */
            break;
             
         case 0xC0:         /* Compare PortA with 0xC0 (RA5 button is closed)*/
            LATF = 0xA0;    /* RF3:RF0 = off-on-off-on */
            Delay_ms();     /* Delay subroutine */
            LATF = 0x50;    /* RF3:RF0 = on-off-on-off */
            Delay_ms();     /* Delay subroutine */          
            break;
                         
         default:           /* No button closed (all buttons opened) */
            LATF = 0xE0;    /* RF3:RF0 = off-off-off-off */
            break;
     } /* end switch */
        
    } /* end while */
    
    return;
}


/* This is a delay by software */
void Delay_ms(void)
 {
 unsigned int i=0;
 
 for(i=0;i<MAXVALUE;i++); /* i decrements from MAXVALUE to 0 */
 
 return;
 }
