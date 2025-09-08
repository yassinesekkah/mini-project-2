#include <stdio.h>
#include <stdlib.h>

int main(){

    char MotCache[7]={'y', 'o', 'u', 'c', 'o', 'd', 'e'};
    char MotCacheAffiche[7]={'-', '-', '-', '-', '-', '-', '-'};                  //declaration 
    char search;
    int comteur=7;
    int try = 5;

    while (comteur > 0 && try > 0){
        printf("Le mot cache pour trouver : ");
        for(int i=0; i<7; i++){                                     //affichage de la forme
        printf(" %c ", MotCacheAffiche[i]);
        }
        printf("\n");

        printf("Entrez une lettre cachee : \n");                    //scan le carater que search
        scanf(" %c", &search);

        int found = 0;                                             //declarinaha hna bach dir reset chaque tour

       for (int j=0; j<7; j++) {
             if(search == MotCache[j] && MotCacheAffiche[j] == '-'){       
                 MotCacheAffiche[j] = search;                    //recherche le caractere w scan f il place ila kan trouver
                 comteur -= 1;                      //comteur bach ydir -1 kol mera kanel9aw caracter wenwa9fo lgame mnin yewsal l 0
                 found += 1;
             }   
        }
        if (found == 0){
            try --; 
            printf("la lettre '%c' n'est pas trouvee attemp %d \n", search, try);   //ila madernach changement found ghadi teb9a == 0 et 
                                                                                    //et affiche les tentatives restantes
         }else{
            printf("la lettre '%c' est trouvee \n", search);             //ila kan changement found !=0 neprintiw 
         }
    }
    if (comteur == 0){
              printf("Excellent tu as trouver le mot cache youcode .");                        //print game won
    }
    else{
        printf("GAME OVER");
    }
    return 0;
}