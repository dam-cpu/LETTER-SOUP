#include <stdio.h>
#include <windows.h>
#include <conio.h>
int gotoxy(int x, int y);

void SopaLetras(){


}


int main ()
{
    int opc;
    do
    {
     system ("color B0");
     gotoxy(50,5);
     printf("      _ _   _ _____ ____  ___  ____  \n");
     gotoxy(50,6);
     printf("     | | | | | ____/ ___|/ _ )/ ___| \n");
     gotoxy(50,7);
     printf("  _  | | | | |  _|| |  _| | | )___ ) \n");
     gotoxy(50,8);
     printf(" | |_| | |_| | |__| |_| | |_| |___) |\n");
     gotoxy(50,9);
     printf("  )___/ )___/|_____)____|)___/|____/ \n");
     gotoxy(50,12);
     printf("Elige el juego que quieras jugar!\n");
     gotoxy(50,13);
     printf("1)SOPA DE LETRAS\n");
     scanf("%d" ,&opc);
     switch(opc)
     {
        case 1:
        system("cls");
        system("\"D:\\Documentos\\UPAEP\\Primer semestre\\fundamentos\\LETTER SOUP\\output\\sopa de letras.exe\"");
        break;
     }
     system("cls");
    } while (opc!=7);
    gotoxy(50,15);
    printf("Gracias por jugar!");
    getch();
    system("cls");
}
int gotoxy(int x, int y)
{
    HANDLE hCon;
    COORD dwPos;
    dwPos.X=x;
    dwPos.Y=y;
    hCon = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleCursorPosition(hCon,dwPos);
    return 0;
}