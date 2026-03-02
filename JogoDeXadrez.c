/* While => precisa de condição
do while => precisa de condição
for => saber a quantidade de loopins que o programa vai ter

while => rodara apenas o codigo se o valor for verdadeiro 1
do while => rodara apenas o começo do loop, o resto do loop só aparece se a condição for verdadeira 1

cuidado com os loop infinito

parte 2 : Desafio aventureiro movimento do cavalo.

O cavalo tem movimento em L !!

- Novo lvl de lógica de programação.
- Utilizar loops alinhados

2 casas em uma direção, exemplo : horizontal, ou vertical e perpenticular (para o lado)

// Ele pode ir 2 casas para cima e uma para direita
//  2 casas para baixo e uma para direita

Exemplo

#include <stdio.h>
int main(){

int movimentoCompleto = 1;

while(movimentoCompleto--){
for(int i = 0; i < 2 ; i++ ){
printf("Cima \n");
}
printf("Direita \n")
}

Ultima fase do jogo !!!

Utilizar as ultimas coisas que eu aprendi ( Recursividade )

subistituir os loops simples por recursividade !!

utilizar bastante comentarios


:)
*/

#include <stdio.h>

// largar procedimentos e recursividaddes
void fimDoprograma(){

   
    printf("Ok, fim do programa :)\n");

    /* armazenou o blodo de código, fim do programa :)

    utilizar => quando tiver no final de rodar o programa 
    
    */

}

void umMomento(){

    printf("Um momento...\n"); /* utilizar em algumas partes do programa, quando eu for usar um ( DO WHILE ),
     junto com uma entrada e saida de dados fazendo repeti o programa ( entrar em loop )...
     */
}
void moverTorre(int moverTorre){ // tipo de dado e variavel
    if (moverTorre > 0) // condição => variavel moverTorre é maior que 0 
    {
        printf("%s andando \n");
    }
    

}

int main(){

    unsigned int introducao, escolha, torreSimNao, torre, bispo, rainha, cavalo, cavaloEscolha, SegundaEscolhaCavalo, terceiraEscolhaCavalo;
    // variaveis para os meus tipos de dados !!
    unsigned int i = 1;
    // variavel que eu vou icrementar !!
    unsigned int j = 1;
    // outra variavel para eu incrementar !!
    int movimentoDoCavalo = 1;
    // fazer o cavalo, movimenta-se.


// bem vindo


    printf("Bem vindo \n");
    printf("Jogo de Xadrez...\n");
    
        printf("1. Iniciar...\n");
        printf("2. Ver regras...\n");
        printf("Escolha uma opcao \n");
        scanf("%u", &introducao);
// entrada e saida de dados

        if (introducao == 1 || introducao == 2) // estrutura de decição 

        {

            printf("um segundo \n"); // 1

        } else 
        
        {

            printf("?\n"); // 0

        }


        // menu interativo
        switch (introducao)

        {

        case 1:
            
        // começando o jogo
        printf("Comecando o jogo... \n");

            break;

            case 2:

            // explicando as regras
            printf("Simular movimentos de pecas de xadrez, rainha, bispo e torre\n");
            printf("Torre => anda apenas reto, 5 casas...\n");
            printf("Bispo => anda apenas na diagonal, 5 casas, a esquerda...\n");
            printf("rainha => anda 8 casas a esquerda...\n");
            printf("O cavalo e bem diferente => 2 casas, para a horizontal, direita, esquerda, ou vertical...\n");
            printf("O cavalo => Depois faz um movimento perpendicular (Para o lado, ou para cima) \n");
            printf("Faz um movimento em L !! \n");

            return 0;

            break;

        }

        printf("Escolha uma peca \n");
        printf("OBS : torre => anda 5 casas, em linha reta, bispo => 5 casas, a esquerda, rainha => 8 casas para esquerda \n");
        printf("1. Torre\n");
        printf("2. Bispo\n");
        printf("3. Rainha\n");
        printf("4. Cavalo\n");
        printf("Escolha uma opcao : \n");
        scanf("%u", &escolha);
        // entrata e saida de dados
   
       switch (escolha)
       {
       case 1:

       printf("Voce escolheu a torre...\n"); // imprimir
       printf("Voce sabe como funciona a torre ?? \n");
       printf("1. sim\n");
       printf("2. Nao\n");
       scanf("%u", &torreSimNao);
       // entrada e saoda de dados da torre

       // outro switch para a variavel torreSimNao
       // switch dentro de outro switch
       switch (torreSimNao)
       {
       case 1:
    /*
    
    Mao na massa !!
     utilizar o while, do while e for
     
     */
    for ( i = 1; i <= 5; i++) // estrutura de repetição
    {
        for ( j = 1; j <= i; j++)
        {
               
            printf("Torre andando 1 casa em linha reta : de 1 casa foi para %u casa, ou casas!! \n", i); 

            /* aumentar o valor de i
            e dublicar, triplicar os blocos de codigo
            */

        }
        

        printf("\n");

        /* espaçamento do bloco de codigo*/
        
        }

        printf("Voce quer que a torre volte para tras??\n");
        printf("1. Sim\n");
        printf("2. Nao\n");
        printf("Escolha : \n");
        scanf("%u", &torre);
        // outra escolha da torre + entrada e saida de dados

        break;

        case 2:

        // Explicando como funciona a torre !!
        printf("A torre anda apenas em linha reta\n");
        printf("A torre => anda apenas 5 casas!!\n");

        return 0;

        break;

    }

    switch (torre)
    {
        // outro switch para a torre
    case 1:

     for ( i = 1; i <= 5; i++) // estrutura de repetição for
     {
        printf("Torre voltando %i casa, ou casas para atras!!\n", i); // repetir o loop 5 vezes
     }

     fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

     return 0;
     
        
        break;
    
    case 2:

    fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

    return 0;

        break;
    }
    

        break;

        case 2:

        do // extrutura de repetição do
        {
            printf("Voce escolheu o bispo \n");
            printf("Voce sabe como funciona o bispo no nosso jogo??\n"); 
            printf("1. Sim \n"); // escolher opção 1
            printf("2. Nao \n"); // escolher opção 2
            scanf("%u", &bispo);
            // entrada e saida de dados do bispo
            if (bispo % 2 != 0)
            /*Aqui a variavel bispo está sendo divisivel por 2, a divisão tem que ser possitiva, ou igual a 0
            Porem coloquei o sinal de diferente*/
            {
                printf("Voce escolheu a opcao 1 !!\n");
                // ir para proxima etapa !!

            } else

            {

                printf("Voce escolheu a opcao 2\n");
                printf("O bispo => Apenas, move-se a diagonal direita no nosso programa :)\n");
                // Explicar como funciona o bispo e repetir o loop do programa

            }
            
        } while (bispo % 2 == 0);

        umMomento();
        // armazenar a menssagem => um momento...
        // ir para a proxima etapa

        if (bispo == 1)
        {
            while (i <= 5) // estrutura de repetição while
            {

                printf("O bispo esta andando %u casa, ou casas para a direita!! \n", i);
                i++;
                // repetir este loop 5 vezes e finalizar o programa !!
            }

            fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)
            
        }
        

        case 3:

        do
        {
            /*
             O mesmo caso da rainha
            Apos eu explicar as regras o programa entrara em loop
            
            :)

            */

            printf("Voce escolheu a rainha \n");
            printf("Voce sabe como funciona a rainha no nosso jogo?? \n");
            printf("1. Sim \n");
            printf("2. Nao \n");
            scanf("%u", &rainha);
            // entrada e saida de dados da rainha !!
            if (rainha % 2 != 0)
            {
                /* A variavel rainha esta sendo dividida por 2 assim como a variavel bispo
                
                O resto da divisão tem que ser 0, ou um numero divisivel 2, ou igual a 2 !!
                
                como, eu coloquei um sinal de diferente != 
                => o valor da divisão é o oposto 
                
                :)
                
                */

                printf("Voce escolheu a opcao 1 !! \n"); // aparecer se a opção for 1 => sim
                // seguir o programa

            } else

            {

                printf("A rainha esta a ultima casa na direita\n");
                printf("A rainha => anda 8 casas a direita\n");
                /* Aparecer se a opção for diferente 1 
                o programa entra em loop até você digitar a opção 1
                
                :)

                */

            }

        } while (rainha % 2 == 0);

        while (i <= 8)
        {
            printf("Rainha andando a %u casa, ou casas ate a ultima casa a esquerda!!\n", i);
            i++;
            // repetir este loop 8 casas
        }

        fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)
        // fim do programa !!

        return 0;
        
        break;

        case 4:

        do // ultima estrutura de repetição 
        {
            // mesmo caso da variavel bispo e rainha

            printf("Voce escolheu o cavalo\n");
            printf("Voce sabe como funciona a peca cavalo\n");
            printf("1. Sim \n");
            printf("2. Nao \n");
            scanf("%u", &cavalo);
            // entrada e saida de dados

            if (cavalo % 2 != 0)
            {

                umMomento();
                // armazenar a menssagem => um momento...
                // ir para a proxima etapa
                // estrutura de decição if (Condição verdadeira), não repetir e seguir o programa
                
            } else {

                printf("O cavalo e bem diferente => 2 casas, para a horizontal, direita, esquerda, ou vertical...\n");
                printf("O cavalo => Depois faz um movimento perpendicular (Para o lado, ou para cima) \n");
                printf("Faz um movimento em L !! \n");

                /* estrutura de decição else (condição falsa), repetir, entrar em loop*/

            }
            
            
        } while (cavalo % 2 == 0);

        printf("Escolha o movimento do cavalo \n");
        printf("1. 2 casas para cima e ir para direita \n");
        printf("2. 2 casas para cima e ir para esquerda \n");
        printf("Escolha \n");
        scanf("%u", &cavaloEscolha);
        // escolha o movimento do cavalo 
        // entrada e saida de dados 
        
        break;

       }

       switch (cavaloEscolha)
       {
       case 1:

       // loops alinhados
       // movimentar o cavalo

       while (movimentoDoCavalo--) // while externo, + decremento externo
       {  // um for dentro de um while
        for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
        {
            printf("Cavalo andando %u casa, ou casas para cima!!\n", i);  // loop interno => interior
        }

        printf("Cavalo indo para a direita!!\n"); // loop externo
        
       }

       printf("E agora...\n");
       printf("1. Cavalo volta 2 casas para atras, e vai para a direita...\n ");
       printf("2. Cavalo volta 2 casas para atras, e vai para a esquerda... \n");
       printf("3. Cavalo sobe 2 casas para cima, e vai para a direita... \n");
       printf("4. Cavalo sobe 2 casas para cima, e vai para a esquerda... \n");
       printf("Escolha : \n");
       scanf("%u", &SegundaEscolhaCavalo);
       // aqui vou abrir mais um switch
       // entrada e saida de dados da peça cavalo

        break;
       
       case 2:

         // loops alinhados
       // movimentar o cavalo

       while (movimentoDoCavalo--) // while externo, + decremento externo
       {  // um for dentro de um while
        for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
        {
            printf("Cavalo andando %u casa, ou casas para cima!!\n", i);  // loop interno => interior
        }

        printf("Cavalo indo para a esquerda!!\n"); // loop externo
        
       }

       
       printf("E agora...\n");
       printf("1. Cavalo volta 2 casas para atras, e vai para a direita... \n ");
       printf("2. Cavalo volta 2 casas para atras, e vai para a esquerda... \n");
       printf("3. Cavalo sobe 2 casas para cima, e vai para a direita... \n");
       printf("4. Cavalo sobe 2 casas para cima, e vai para a esquerda... \n");
       printf("Escolha : \n");
       scanf("%u", &terceiraEscolhaCavalo);
       // aqui vou abrir mais um switch
       // entrada e saida de dados da peça cavalo

        break;

       }

       switch (SegundaEscolhaCavalo)
       {
       case 1:

       while (SegundaEscolhaCavalo--) // while externo, + decremento externo
       {  // um for dentro de um while
        for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
        {
            printf("Cavalo voltando %u casa, ou casas para atras!!\n", i);  // loop interno => interior
        }

        printf("Cavalo indo para a direita!!\n"); // loop externo
        
       }

  
       fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

        break;

        case 2:

        while (SegundaEscolhaCavalo--) // while externo, + decremento externo
        {  // um for dentro de um while
         for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
         {
             printf("Cavalo voltando %u casa, ou casas para atras!!\n", i);  // loop interno => interior
         }
 
         printf("Cavalo indo para a esquerda!!\n"); // loop externo
         
        }

        fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

        break;

        case 3:

        while (SegundaEscolhaCavalo--) // while externo, + decremento externo
        {  // um for dentro de um while
         for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
         {
             printf("Cavalo subindo %u casa, ou casas para cima!!\n", i);  // loop interno => interior
         }
 
         printf("Cavalo indo para a direita!!\n"); // loop externo
         
        }

   
        fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

        break;

        case 4:
        
        while (SegundaEscolhaCavalo--) // while externo, + decremento externo
        {  // um for dentro de um while
         for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
         {
             printf("Cavalo subindo %u casa, ou casas para cima!!\n", i);  // loop interno => interior
         }
 
         printf("Cavalo indo para a esquerda!!\n"); // loop externo
         
        }

      
     fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

        break;
        
       }

       switch (terceiraEscolhaCavalo)
       {
       case 1:

       while (terceiraEscolhaCavalo--) // while externo, + decremento externo
       {  // um for dentro de um while
        for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
        {
            printf("Cavalo voltando %u casa, ou casas para atras!!\n", i);  // loop interno => interior
        }

        printf("Cavalo indo para a direita!!\n"); // loop externo
        
       }

       
     fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)
       
        break;
       
       case 2:

       while (terceiraEscolhaCavalo--) // while externo, + decremento externo
       {  // um for dentro de um while
        for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
        {
            printf("Cavalo voltando %u casa, ou casas para atras!!\n", i);  // loop interno => interior
        }

        printf("Cavalo indo para a esquerda!!\n"); // loop externo
        
       }

      
     fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

        break;

        case 3:

        
        while (terceiraEscolhaCavalo--) // while externo, + decremento externo
        {  // um for dentro de um while
         for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
         {
             printf("Cavalo subindo %u casa, ou casas para cima!!\n", i);  // loop interno => interior
         }
 
         printf("Cavalo indo para a direita!!\n"); // loop externo
         
        }


     fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

        break;

        case 4:

        while (terceiraEscolhaCavalo--) // while externo, + decremento externo
        {  // um for dentro de um while
         for ( i = 1; i <= 2; i++) // for interno, + incremento interno => interior 
         {
             printf("Cavalo subindo %u casa, ou casas para cima!!\n", i);  // loop interno => interior
         }
 
         printf("Cavalo indo para a esquerda!!\n"); // loop externo
         
        }

      
     fimDoprograma(); // armazenar o bloco de código => ok, fim do programa :)

        break;
       }

       return 0;

    }