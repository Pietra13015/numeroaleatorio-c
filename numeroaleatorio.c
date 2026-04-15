#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(int argc, char *argv[])
{
    int numeroaleatorio, min, max;
    srand(time(NULL));
    if(argc == 1)
    {
        printf("Você precisa informar os limites para geração do número\n");
        exit(0);
    }
    else
    {
        min = atoi(argv[1]);
        max = atoi(argv[2]);
        numeroaleatorio = min + rand() % (max - min + 1);
        printf("O número aleatório é %d \n", numeroaleatorio);
    }
    printf("Criado por Pietra Oliveira Narciso Santos");
}
