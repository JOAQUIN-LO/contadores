#include "bcd.h"
#include "MKL25Z4.h"
volatile bcdRead,segRead,johnRead,AnRead;
int main(){
    initBCD();
    initAn();
    initJohn();
    initseg7();
    SIM->SCGC5|=SIM_SCGC5_PORTD_MASK;
    NVIC_EnableIRQ(PORTD_IRQn);
    for(int o=1;o<4;o++){
        PORTE->PCR[o]|=(1<<8);
        PTE->PDDR&=~(1<<o)
    }
    while(1){
if(PTE->PDIR&(1<<1)== '1'){
    bcdRead=contBCD();
}if(PTE->PDIR&(1<<2)== '1'){
    AnRead=contAn();
}
if(PTE->PDIR&(1<<3)== '1'){
    johnRead=contJohn();
}

    }

}
void PORTD_IRQhandler(){
    if(PORTD->ISFR&(1<<4)){
        segRead=seg7();
        PORTD->ISFR|=(1<<4);
    }
}

