#include <stdio.h>
int main() {   

    //Declaração e inicialização do tabuleiro, variáveis de controle para os loops, tamanho do tabuleiro e tamanho dos navios
    int tabuleiro[10][10] = {0};
    int i, j;
    int tamanho_tabuleiro = 10;
    int tamanho_navio = 3;    


    // NAVIO 1 (vertical)
    int linha_navio1 = 0;
    int coluna_navio1 = 0;
    int pode_posicionar_1 = 1;    
    
    // NAVIO 2 (horizontal)
    int linha_navio2 = 6;
    int coluna_navio2 = 0;
    int pode_posicionar_2 = 1;

    // NAVIO 3 (Diagonal)
    int linha_navio3 = 3;
    int coluna_navio3 = 3;
    int pode_posicionar_3 = 1;

    // NAVIO 4 (Diagonal inversa)
    int linha_navio4 = 0;
    int coluna_navio4 = 8;
    int pode_posicionar_4 = 1;

    // Verificação de limite do tabuleiro NAVIO 1
    if (linha_navio1 + tamanho_navio <= tamanho_tabuleiro){
        
        for (i = 0; i < tamanho_navio; i++){

            // Verificação de sobreposição com outros navios
            if (tabuleiro[linha_navio1 + i][coluna_navio1] != 0){
                pode_posicionar_1 = 0;
                break;
            } 
        }

        // Posicionamento do navio no tabuleiro se as verificações forem aprovadas
        if (pode_posicionar_1){
            for (i = 0; i < tamanho_navio; i++){
                tabuleiro[linha_navio1 + i][coluna_navio1] = 3;
        }
    }   else {
        printf("Posição inicial inválida para o tamanho do navio.\n");
    }
    }

    // Verificação de limite do tabuleiro NAVIO 2
    if (coluna_navio2 + tamanho_navio <= tamanho_tabuleiro){

        for (i = 0; i < tamanho_navio; i++){

            // Verificação de sobreposição com outros navios
            if (tabuleiro[linha_navio2][coluna_navio2 + i] != 0){
                pode_posicionar_2 = 0;
                break;
            } 
        }

        // Posicionamento do navio no tabuleiro se as verificações forem aprovadas
        if (pode_posicionar_2){
            for (i = 0; i < tamanho_navio; i++){
                tabuleiro[linha_navio2][coluna_navio2 + i] = 3;
        }
    }   else {
        printf("Posição inicial inválida para o tamanho do navio.\n");
    }
    }
    
    if (linha_navio3 + tamanho_navio <= tamanho_tabuleiro && coluna_navio3 + tamanho_navio <= tamanho_tabuleiro){

        for (i = 0; i < tamanho_navio; i++){

            // Verificação de sobreposição com outros navios
            if (tabuleiro[linha_navio3 + i][coluna_navio3 + i] != 0){
                pode_posicionar_3 = 0;
                break;
            } 
        }

        // Posicionamento do navio no tabuleiro se as verificações forem aprovadas
        if (pode_posicionar_3){
            for (i = 0; i < tamanho_navio; i++){
                tabuleiro[linha_navio3 + i][coluna_navio3 + i] = 3;
        }
    }   else {
        printf("Posição inicial inválida para o tamanho do navio.\n");
    }
    }

    if (linha_navio4 + tamanho_navio <= tamanho_tabuleiro && coluna_navio4 - (tamanho_navio - 1) >= 0){

        for (i = 0; i < tamanho_navio; i++){

            // Verificação de sobreposição com outros navios
            if (tabuleiro[linha_navio4 + i][coluna_navio4 - i] != 0){
                pode_posicionar_4 = 0;
                break;
            } 
        }

        // Posicionamento do navio no tabuleiro se as verificações forem aprovadas
        if (pode_posicionar_4){
            for (i = 0; i < tamanho_navio; i++){
                tabuleiro[linha_navio4 + i][coluna_navio4 - i] = 3;
        }
    }   else {
        printf("Posição inicial inválida para o tamanho do navio.\n");
    }
    }

    //Espaçamento para as colunas de letras
    printf("   ");


    //Loop para imprimir as letras de A a J, representando as colunas do tabuleiro
    for (i = 0; i < 10; i++){ 
        printf("%2c ", 'A' + i);
    } printf("\n"); //Quebra de linha após imprimir as letras
        
    //Loop para imprimir os números de 1 à 10, representando as linhas do tabuleiro, e os valores de cada posição do tabuleiro
    for ( i = 0; i < 10; i ++){
            printf("%2d ", i + 1);
        for (j = 0; j < 10; j++){ 
            printf("%2d ", tabuleiro[i][j]);
        
        } printf("\n");
    
    } printf("\n");
    return 0;
}