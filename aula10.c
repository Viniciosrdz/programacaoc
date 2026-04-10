#include <stdio.h>
int main(){
    float temperatura, umidade;
    unsigned int estoque, estoqueminimo = 1000;

    printf("Digite a temperatura: ");
     scanf("%f", &temperatura);

    printf("Digite a umidade: ");
     scanf("%f", &umidade);

    printf("Digite o estoque: ");
     scanf("%u", &estoque);

        if(temperatura > 30){
         printf("temperatura está alta!\n");
        }
        else{
         printf("temperatura está dentro dos parâmetros normais!\n");
        }
        if(umidade >50){
         printf("umidade está alta!\n");
        }
        else{
         printf("umidade está dentro dos parâmetros normais!\n");
        }
        if (estoque > estoqueminimo)
        { printf("estoque está normal!\n");
        }
        else
        {
        printf("estoque está abaixo do mínimo!\n");}
   
    return 0;
}