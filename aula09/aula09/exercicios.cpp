#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main(void) {

    /******************************************Exercício 1*****************************************/

    /*Forma 1*/
    /*
    char nome[100];
    printf("Digite seu nome:\n");
    fgets(nome, sizeof(nome), stdin);
    printf("Bem-vindo %s\n", nome);
    */

    /*Forma 2*/
    /*char nome[100];
    printf("Digite seu nome:\n");

    scanf_s("%99s", nome, (unsigned)sizeof(nome));

    char* nomeA = (char*)malloc((strlen(nome) + 1) * sizeof(char));
    if (nomeA == NULL) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }
    strcpy_s(nomeA, strlen(nome) + 1, nome);

    printf("Bem-vindo %s\n", nomeA);

    free(nomeA);
    */

    /******************************************Exercício 2*****************************************/

    /*char palavra[100];
    printf("Digite uma palavra: ");
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = '\0';
    int tamanho = strlen(palavra);
    printf("Quantidade de caracteres de %s: %d \n", palavra, tamanho);
    */

    /******************************************Exercício 3*****************************************/

    /*
    char palavra[100];
    printf("Digite uma palavra:");
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = '\0';
    int qtdVogal = 0;

    for (int i = 0; i < strlen(palavra); i++) {

        if (palavra[i] == 'a' || palavra[i] == 'e' || palavra[i] == 'i' || palavra[i] == 'o' || palavra[i] == 'u') {
            qtdVogal += 1;
        }

    }

    printf("A palavra %s tem %d vogais\n", palavra, qtdVogal);
    */

    /******************************************Exercício 4*****************************************/

    /*char palavra[100];
    printf("Digite uma palavra: ");
    fgets(palavra, sizeof(palavra), stdin);

    char* palavraP = (char*)malloc((strlen(palavra) + 1) * sizeof(char));
    
    if (palavraP == NULL) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }

    strcpy_s(palavraP, strlen(palavra) + 1, palavra);

    for (int i = 0; i < strlen(palavraP); i++) {
        palavraP[i] = toupper(palavraP[i]);
    }

    printf("%s\n", palavraP);

    free(palavraP);
    */
   

    /******************************************Exercício 5*****************************************/

    /*char palavra[100];
    printf("Digite uma palavra: ");

    fgets(palavra, sizeof(palavra), stdin);
    char* palavraP = (char*)malloc((strlen(palavra) + 1) * sizeof(char));
    if (palavraP == NULL) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }
    strcpy_s(palavraP, strlen(palavra) + 1, palavra);


    char* palavraInvertida = (char*)malloc(strlen(palavraP) + 1);
    if (!palavraInvertida) {
        printf("Erro ao alocar memória!\n");
        free(palavraP);
        return 1;
    }

    size_t len = strlen(palavraP);

    for (size_t i = 0; i < len; i++) {
        palavraInvertida[i] = palavraP[len - 1 - i];
    }

    palavraInvertida[len] = '\0';

    printf("Invertido: %s", palavraInvertida);

    free(palavraP);
    free(palavraInvertida);
    */

    /******************************************Exercício 6*****************************************/



    /*char palavra1[100], palavra2[100];

    printf("Digite a primeira palavra: ");
    fgets(palavra1, sizeof(palavra1), stdin);
    palavra1[strcspn(palavra1, "\n")] = '\0';
    printf("Digite a segunda palavra: ");
    fgets(palavra2, sizeof(palavra2), stdin);
    palavra2[strcspn(palavra2, "\n")] = '\0';

    size_t tamanhoFinal = strlen(palavra1) + strlen(palavra2) + 1;
    char* resultado = (char*)malloc(tamanhoFinal);
    if (!resultado) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }

    strcpy_s(resultado, tamanhoFinal, palavra1);
    strcat_s(resultado, tamanhoFinal, palavra2);

    printf("Palavras concatenadas: %s\n", resultado);

    free(resultado);
    */

    /******************************************Exercício 7*****************************************/

/*
    char palavra1[100];
    char palavra2[100];

    printf("Digite a primeira palavra:");
    fgets(palavra1, sizeof(palavra1), stdin);
    palavra1[strcspn(palavra1, "\n")] = '\0';
    printf("Digite a segunda palavra:");
    fgets(palavra2, sizeof(palavra2), stdin);
    palavra2[strcspn(palavra2, "\n")] = '\0';

    if (strcmp(palavra1, palavra2) == 0) {
        printf("As palavras %s e %s sao iguais\n", palavra1, palavra2);
    }
    else {
        printf("As palavras %s e %s sao diferentes\n", palavra1, palavra2);
    }
*/
   
/******************************************Exercício 8*****************************************/

/*
    char frase[200];
    char antigo, novo;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0'; 


    char* fraseDyn = (char*)malloc(strlen(frase) + 1);
    if (!fraseDyn) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }
    strcpy_s(fraseDyn, strlen(frase) + 1, frase);

    printf("Digite o caractere a ser substituido: ");
    scanf_s(" %c", &antigo, 1); 

    printf("Digite o novo caractere: ");
    scanf_s(" %c", &novo, 1);


    for (int i = 0; i < strlen(fraseDyn); i++) {
        if (fraseDyn[i] == antigo) {
            fraseDyn[i] = novo;
        }
    }

    printf("Frase modificada: %s\n", fraseDyn);

    free(fraseDyn);

*/

/******************************************Exercício 9*****************************************/

   /* char frase[200];

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0'; 

    int palavras = 0;
    int tamanho = strlen(frase);

    for (int i = 0; i < tamanho; i++) {
        if (frase[i] != ' ' && (i == 0 || frase[i - 1] == ' ')) {
            palavras++;
        }
    }

    printf("A frase tem %d palavra(s).\n", palavras);

    */

    /******************************************Exercício 10*****************************************/
   
    /*char palavra[100];

    printf("Digite uma palavra: ");
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = '\0';

    size_t tamanho = strlen(palavra);
    char* invertida = (char*)malloc(tamanho + 1);
    if (!invertida) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    for (size_t i = 0; i < tamanho; i++) {
        invertida[i] = palavra[tamanho - 1 - i];
    }
    invertida[tamanho] = '\0'; 

    int palindromo = 1;
    for (size_t i = 0; i < tamanho; i++) {
        if (tolower(palavra[i]) != tolower(invertida[i])) {
            palindromo = 0;
            break;
        }
    }

    if (palindromo) {
        printf("A palavra '%s' é um palindromo.\n", palavra);
    }
    else {
        printf("A palavra '%s' nao e um palindromo.\n", palavra);
    }

    free(invertida); 

    */

    /******************************************Exercício 11*****************************************/

/*
    char frase[200];

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0'; 

    size_t tamanho = strlen(frase);
    char* novaFrase = (char*)malloc(tamanho + 1); 
    if (!novaFrase) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }

    int j = 0;
    int espaçoAnterior = 0;

    for (int i = 0; i < tamanho; i++) {
        if (!isspace(frase[i])) {
            novaFrase[j++] = frase[i];
            espaçoAnterior = 0;
        }
        else if (!espaçoAnterior) {
            // adiciona um único espaço se o anterior não era espaço
            novaFrase[j++] = ' ';
            espaçoAnterior = 1;
        }
    }

    if (j > 0 && novaFrase[j - 1] == ' ') {
        j--;
    }

    novaFrase[j] = '\0'; 

    printf("Frase sem espaços extras: '%s'\n", novaFrase);

    free(novaFrase);
*/

/******************************************Exercício 12*****************************************/

    char frase[200];

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0'; 

    int freq[26] = { 0 }; // array para contar cada letra (a-z)

    for (int i = 0; i < strlen(frase); i++) {
        if (isalpha(frase[i])) {
            char letra = tolower(frase[i]); 
            freq[letra - 'a']++;
        }
    }

    printf("Frequência de letras:\n");
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            printf("%c: %d\n", 'a' + i, freq[i]);
        }
    }


    return 0;

}

    /*
     * Se você só vai usar a string dentro da função main, não faz sentido usar malloc.
     * Declarar um array fixo como char palavra[100] já reserva memória suficiente no stack.
     * Usar malloc nesse caso só duplicaria a memória sem vantagem.
     * malloc só é útil se você precisa de memória dinâmica que persista além do escopo atual
     * ou quer economizar espaço alocando exatamente o tamanho da string.
     */


    /*
    * fgets(variavel_string, tamanho, origem);

    *
    * variavel_string	  ponteiro(ou vetor) onde o texto será armazenado
    * tamanho	          número máximo de caracteres que podem ser lidos(inclui o '\0')
    * origem	          ormalmente stdin(para ler do teclado)
    */

    /*
     * scanf_s(formato, variavel, tamanho);

     * formato           especificador de tipo (como "%s", "%d", etc.)
     * variavel          ponteiro (ou array) onde o valor será armazenado
     * tamanho           tamanho máximo do buffer (obrigatório para strings com %s e %c)
    */

    /*
     *strcpy_s(destino, tamanho, origem)

     *destino             onde você quer copiar a string
     *tamanho             tamanho total do buffer destino, em bytes, incluindo o '\0'
     *origem              string que você quer copiar
    */

    /*
     * char* nomeA = (char*)malloc((strlen(nome) + 1) * sizeof(char));

     * nomeA              ponteiro que irá armazenar a string dinamicamente
     * malloc(...)        aloca memória dinâmica no heap do tamanho especificado
    * strlen(nome)+1      calcula o tamanho da string origem + 1 para o terminador nulo '\0'
    * sizeof(char)        tamanho de um caractere (geralmente 1 byte)
    * (char*)             converte o ponteiro retornado pelo malloc para tipo char*

    * Resumo:
    * Esta linha cria dinamicamente uma área de memória do tamanho exato necessário
    * para guardar a string 'nome', incluindo o caractere nulo '\0'.
    */


    /*
     * fgets lê a string do teclado e adiciona '\n' ao final quando o usuário aperta Enter.
     * strcspn localiza o '\n' e o substitui por '\0'.
     * '\0' é o terminador nulo que indica o fim da string em C.
     */
