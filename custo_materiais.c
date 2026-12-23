#include <stdio.h>

int main(void){
    int numero_caderno;
    int numero_lapis;
    float lapis = 2.50;
    float caderno = 10.87;
    float lancheira = 14.99;

    //Informações do primeiro aluno

    char InicialNome = 'A';
    char InicialSobrenome = 'S';

    numero_caderno = 3;
    numero_lapis = 4;

    printf("O aluno %c%c precisa de %d cadernos, %d lapis e 1 lancheira.\n", InicialNome, InicialSobrenome,
     numero_caderno, numero_lapis);
    printf("O custo com os materiais sera de R$:%.2f\n\n", numero_lapis*lapis + numero_caderno*caderno + lancheira);

    return 0;

}
