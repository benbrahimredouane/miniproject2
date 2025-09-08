#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{

    //1 save const word && hidden word
    char MOT[9]={'r','e','d','o','u','a','n','e','\0'};
    char HIDDEN[9]={'_','_','_','_','_','_','_','_','\0'};

    //2 show the hidden word  (_ _ _ _ _).
    printf("(");
    for (int i=0;i<9;i++){
    printf("%c",HIDDEN[i]);
    }
    printf(")\n");

    //3 ask the user for a letter


    char lettre;
    int j=10;
    do{
    printf("saisir une lettre.");
    scanf(" %c",&lettre);
    //4 check if the lettre exist in the word

    int count=0;
    for(int i=0;i<9;i++){
       if (lettre == MOT[i]){
        HIDDEN[i]=lettre;
        count++;}
    }
    //5 Condition de victoire
    if (count>0){
        printf("sucess");
        printf("(");
         for (int i=0;i<9;i++){
         printf("%c",HIDDEN[i]);
         }
         printf(")");

    }
    else {
        printf("echec , ressayer \n");
        j--;

    }
    //6 Tentatives limitées
    if(j==0) {printf("« Game Over ».");
    break;
    }

    }while(memcmp(HIDDEN,MOT,sizeof(HIDDEN))!=0);

    //5 victory
    if(j!=0) printf("\n====WIN====\n");





    return 0;
}
