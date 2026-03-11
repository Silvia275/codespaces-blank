#include <stdio.h>

 /* Desafio Xadrez - Estácio (ADS)
    ALUNA: SILVIA MENDONCA
    *Objetivo desse desafio foi demonstrar a evolução da lógica de programação,
    saindo de loops simples para estruturas aninhadas e recursivas (Nivel Mestre)
    *RESUMO DO DESENVOLVIMENTO:
    *NIVEL NOVATO: Uso de loops básicos (for, while, do-while).
    *NIVEL AVENTUREIRO: Implementação de loops aninhados para o Cavalo.
    *NIVEL MESTRE: Aplicação de funções recursivas para otimização e modularização.

    */

    // Movimentação da Torre
        void MoverTorre(int casas) {
    if(casas > 0) {  
 printf("Direita \n");
    MoverTorre(casas - 1);
    }
}


    // Movimentação do Bisco
   
    void MoverBispo(int casas) {
    if (casas > 0) {
        printf("Cima, Direita\n");
        MoverBispo(casas - 1);
      }
    }
    

      // Movimentação da Rainha 
       
      void MoverRainha(int casas) {
      if (casas > 0) {
        printf("Esquerda \n");
        MoverRainha(casas - 1);
      } 
    }

     
    int main() {
        // Chamadas das funçóes recursivas

        printf("Movimentando a Torre: \n");
        MoverTorre(5);
        printf("\n");

        printf("Movimentando o Bispo: \n");
        MoverBispo(5);
        printf("\n");

        printf("Movimentando a Rainha: \n");
        MoverRainha(8);
        printf("\n");

      
    // Movimentação do Cavalo: Usando Multiplas Variáveis e Loops Aninhados

      printf("Movimentando o Cavalo: \n");
      for(int i = 1, j = 1; i <= 1; i++ ) {
        while(j <= 2) {
            printf("Cima\n");
            j++;
        }
        printf("Direita\n");
        }
      
      return 0;

    }
    
  