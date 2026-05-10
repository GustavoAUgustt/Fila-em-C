 #include <stdio.h>
 #include <stdlib.h>

 // definindo o item da fila

 typedef struct
 {
    int Chave;
 }Item;

//definindo a fila

 //prototipos de funcao

 Item CriarItem(int Chave);

 //main

 int main (){
    system("cls");
    Item A = CriarItem(137);
    Item B = CriarItem(241);
    Item C = CriarItem(339);

    Item V[3];

    V[0] = A;
    V[1] = B;
    V[2] = C;

    for (int i = 0; i < 3; i++)
    {
        printf("%d \t",V[i].Chave);
    }
    

    return 0;
 }

 //implementacao das operacao (funcao)
 
 Item CriarItem (int Chave){
    Item I;
    I.Chave = Chave;
    return I;
 }
