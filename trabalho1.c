#include <stdio.h>    // Para printf
#include <windows.h>


// Função para simular cada fase do semáforo
// void fase define uma função que não retorna nada.
//const char* descricao  recebe um texto que descreve a fase (ex.: "Via principal aberta").
//int segundos recebe o tempo que essa fase vai durar.
void fase(const char* descricao, int segundos) {
    printf(">>> %s (duracao: %d segundos)\n", descricao, segundos);

   
    Sleep(segundos *1000);

    
    // Sleep(segundos * 1000); // Sleep usa milissegundos
}

int main() {
    system("cls");
    // Tempos de cada fase
    const int tempoPrincipalVerde = 40;   // principal verde
    const int tempoPrincipalAmarelo = 5;  // principal amarelo
    const int tempoSecundariaVerde = 30;  // secundaria verde
    const int tempoSecundariaAmarelo = 5; // secundaria amarelo
    const int tempoSeguranca = 20;        // todos vermelhos

    printf("Iniciando ciclo semaforico do cruzamento...\n");
//while cria um loop infinito 
//fase chama a função para cada etapa
    while (1) {
        // Fase 1: Principal verde
        fase("PRINCIPAL VERDE (carros seguem reto ou viram para baixo; pedestres atravessam SECUNDARIA em cima)", tempoPrincipalVerde);

        // Fase 1b: Principal amarelo
        fase("PRINCIPAL AMARELO (atencao, sinal prestes a fechar)", tempoPrincipalAmarelo);

        // Fase 2: Secundaria verde
        fase("SECUNDARIA VERDE (carros descem ou entram na principal; pedestres atravessam PRINCIPAL a esquerda)", tempoSecundariaVerde);

        // Fase 2b: Secundaria amarelo
        fase("SECUNDARIA AMARELO (atencao, sinal prestes a fechar)", tempoSecundariaAmarelo);

        // Fase 3: Seguranca
        fase("SEGURANCA (todos vermelhos; pedestres atravessam PRINCIPAL a direita e SECUNDARIA em baixo)", tempoSeguranca);

        printf("Ciclo concluido. Reiniciando...\n");
    }

    return 0;
}
