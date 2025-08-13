#include "bcd.h"
#include "MKL25Z4.h"
void initBCD(){
    SIM->SCGC5|=SIM_SCGC5_PORTE_MASK;
    int display[10][4]={
    {0, 0, 0, 0},
    {0, 0, 0, 1},
    {0, 0, 1, 0},
    {0, 0, 1, 1},
    {0, 1, 0, 0},
    {0, 1, 0, 1},
    {0, 1, 1, 0},
    {0, 1, 1, 1},
    {1, 0, 0, 0},
    {1, 0, 0, 1}
};
    for(int h=0;h<10;h++){
        for(int g=0;g<4;g++){
        PORTE->PCR[display[h][g]]|=(1<<8);
        PTE->PDDR|=(1<<display[h][g]);

    }
    

}
}
void contBCD(){
    int display[10][4]={
    {0, 0, 0, 0},
    {0, 0, 0, 1},
    {0, 0, 1, 0},
    {0, 0, 1, 1},
    {0, 1, 0, 0},
    {0, 1, 0, 1},
    {0, 1, 1, 0},
    {0, 1, 1, 1},
    {1, 0, 0, 0},
    {1, 0, 0, 1}
};
    int cont=0;  
    int i, j;
    for(i=0; i<10;i++){
        for(j=0;i<4;i++){
            PTE->PTOR|=(1u<<display[i][j]);

        }
    }
}
void initAn(){
    SIM->SCGC5|=SIM_SCGC5_PORTA_MASK;
    int display2[4][4]={
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };
    for(int a=0;a<4;a++){
        for(int b=0;b<4;b++){
            PORTA->PCR[display2[a][b]]|=(1<<8);
            PTA->PDDR|=(1<<display2[a][b]);
            PTA->PSOR|=(0<<display2[a][b]);
        }
    }
}
void contAn(){
    int display2[4][4]={
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };
    for(int a=0;a<4;a++){
        for(int b=0;b<4;b++){
            PTA->PTOR|=(1<<display2[a][b]);
            for(int z=0;z<1000000;z++);
            PTA->PCOR|=(1<<display2[a][b]);
            PTA->PTOR|=(1<<display2[a+1][b+1]);
            if(a!=3){
            a=0;
            }
        }
    
}
}
void initJohn(){
    SIM->SCGC5|=SIM_SCGC5_PORTC_MASK;
    int display3[8][4]={
    {0, 0, 0, 0},
    {1, 0, 0, 0},
    {1, 1, 0, 0},
    {1, 1, 1, 0},
    {1, 1, 1, 1},
    {0, 1, 1, 1},
    {0, 0, 1, 1},
    {0, 0, 0, 1}
    
};
     for(int c=0;c<8;c++){
        for(int d=0;d<4;d++){
            PORTA->PCR[display3[c][d]]|=(1<<8);
            PTA->PDDR|=(1<<display3[c][d]);
            PTA->PSOR|=(0<<display3[c][d]);
        }
    }
}
void contJohn(){
    int display3[8][4]={
    {0, 0, 0, 0},
    {1, 0, 0, 0},
    {1, 1, 0, 0},
    {1, 1, 1, 0},
    {1, 1, 1, 1},
    {0, 1, 1, 1},
    {0, 0, 1, 1},
    {0, 0, 0, 1}
    
};
 for(int c=0;c<7;c++){
        for(int d=0;d<4;d++){
            PTA->PTOR|=(1<<display3[c][d]);
            for(int z=0;z<1000000;z++);
            PTA->PCOR|=(1<<display3[c][d]);
            PTA->PTOR|=(1<<display3[c+1][d+1]);
            if(c!=7){
            c=0;
            }
        }
}
}
void initsseg7(){
    SIM->SCGC5|=SIM_SCGC5_PORTB_MASK;
    int display4[10][7]={
    {0, 1, 1, 0, 0, 0, 0},
    {1, 1, 0, 1, 1, 0, 1},
    {0, 1, 1, 0, 0, 1, 1},
    {1, 0, 1, 1, 0, 1, 1},
    {1, 0, 1, 1, 1, 1, 1},
    {1, 1, 1, 0, 0, 0, 0},
    {1, 1, 1, 1, 1, 1, 1},
    {1, 1, 1, 1, 0, 1, 1}
    
};
for(int t=0;t<10;t++){
        for(int u=0;u<7;u++){
            PORTA->PCR[display4[t][u]]|=(1<<8);
            PTA->PDDR|=(1<<display4[t][u]);
            PTA->PSOR|=(0<<display4[t][u]);
        }
}
}
void contseg7(){
    int display4[10][7]={
    {0, 1, 1, 0, 0, 0, 0},
    {1, 1, 0, 1, 1, 0, 1},
    {0, 1, 1, 0, 0, 1, 1},
    {1, 0, 1, 1, 0, 1, 1},
    {1, 0, 1, 1, 1, 1, 1},
    {1, 1, 1, 0, 0, 0, 0},
    {1, 1, 1, 1, 1, 1, 1},
    {1, 1, 1, 1, 0, 1, 1}
    
};
for(int r=0;r<10;r++){
        for(int s=0;s<7;s++){
            PTA->PTOR|=(1<<display4[r][s]);
            for(int z=0;z<1000000;z++);
            PTA->PCOR|=(1<<display4[r][s]);
            PTA->PTOR|=(1<<display4[r+1][s+1]);
            if(r!=9){
            r=0;
            }
        }

}
}
