#include <stdbool.h>
#include <stm8s.h>
#include "main.h"
#include "milis.h"
#include "daughterboard.h"
//#include "delay.h"
//#include "uart1.h"
//#include <stdio.h>


void init(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1);      // taktovani MCU na 16MHz
    init_milis();
    //init_uart1();

    GPIO_Init(DB_LED6_PORT, DB_LED6_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
    GPIO_Init(DB_LED1_PORT, DB_LED1_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
    TIM3_TimeBaseInit(TIM3_PRESCALER_128,37500-1);      // nastavení časovače na 300 ms
    TIM3_Cmd(ENABLE);                                //POVOLÍ/SPUSTÍ TIM 3
    TIM3_ITConfig(TIM3_IT_UPDATE,ENABLE);             //Událost update UPDATE je zdrojem/způsobí IRQ
    enableInterrupts();                             //globálně povolí přerušovací systém
    


}


int main(void)
{
  
    uint32_t time = 0;

    init();

    while (1) {
        if (milis() - time > 333 ) {
            REVERSE(DB_LED1); 
            time = milis();
            
        }
        
    }
}

/*-------------------------------  Assert -----------------------------------*/
#include "__assert__.h"
