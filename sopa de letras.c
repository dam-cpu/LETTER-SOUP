#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include <conio.h>

int gotoxy(int x,int y);
int main(int argc, char *argv[]) {
	int i,j=6;
	gotoxy(39,0);
	printf("BIENVENIDO A MI SOPA DE LETRAS\n");
	gotoxy(15,1);
	printf("Encuentra las 6 palabras,recuerda que estas tienen que ver con tipos de variables y ciclos\n");
	char sopa[9][12]={"ACIJCHARMHPZ","AQTENDICGYXF","RYOFRTWHILEO","RTALLAROPPVR","AACHMOSZCEOO","YEEPQTAOSTPF","SASTGMITLAYL","JIHTONCCTHLW","ABINTENSUBDR"},pal1="ARRAY",pal2="CHAR",pal3="FLOAT",pal4="INT",pal5="FOR",pal6="WHILE",p[15];//DECLARACION DE VARIABLES A UTILIZAR DURANTE LA EJECUCION
	//ARREGO QUE IMPRIME EN CONSOLA LETRAS GUARDADAS EN UNA MATRIZ Y QUE GRAFICAMENTE FUNCIONA COMO SOPA DE LETRAS
	for(i=0;i<9;i++){
		gotoxy(39,i+3);
		for( j=0;j<12;j++){
			printf("|%c|",sopa[i][j]);
		}	
		printf("\n");
	}
	//INICIALIZO UNA VARIABLE Y DEBAJO HAGO UN CICLO PARA QUE PREGUNTE J VECES UNA INSTRUCCION 
	j=6;
	while(j>0){
		
		printf("ingresa la palabra que veas en la sopa de letras: ");
		gets(p);
		//CONDICIONES QUE VERIFICAN SI LA PALABRA INGRESADA ESTA EN LA SOPA DE LETRAS O NO
		if((p[0]=='I' && p[1]=='N' && p[2]=='T') || (p[0]=='i' && p[1]=='n' && p[2]=='t')){
				printf("que bien escribiste una palabra!!!\n ");
				j--;
				printf("Ya solob te faltan %i palabras!!!\n ",j);
		}
		else if((p[0]=='W' && p[1]=='H' && p[2]=='I' && p[3]=='L'&& p[4]=='E') || (p[0]=='w' && p[1]=='h' && p[2]=='i' && p[3]=='l'&& p[4]=='e')){
				printf("que bien escribiste una palabra!!!\n");
				j--;
				printf("Ya solob te faltan %i palabras!!!\n ",j);
		}
		else if((p[0]=='F' && p[1]=='L' && p[2]=='O' && p[3]=='A'&& p[4]=='T') || (p[0]=='f' && p[1]=='l' && p[2]=='o' && p[3]=='a'&& p[4]=='t')){
				printf("que bien escribiste una palabra!!!\n");
				j--;
				printf("Ya solob te faltan %i palabras!!!\n ",j);
		}
		else if((p[0]=='C' && p[1]=='H' && p[2]=='A' && p[3]=='R') || (p[0]=='c' && p[1]=='h' && p[2]=='a' && p[3]=='r')){
				printf("que bien escribiste una palabra!!!\n");
				j--;
				printf("Ya solob te faltan %i palabras!!!\n ",j);
		}
		else if((p[0]=='A' && p[1]=='R' && p[2]=='R' && p[3]=='A' && p[4]=='Y') || (p[0]=='a' && p[1]=='r' && p[2]=='r' && p[3]=='a' && p[4]=='y')){
				printf("que bien escribiste una palabra!!!\n");
				j--;
				printf("Ya solob te faltan %i palabras!!!\n ",j);
		}
		else if((p[0]=='F' && p[1]=='O' && p[2]=='R') || (p[0]=='f' && p[1]=='o' && p[2]=='r')){
				printf("que bien escribiste una palabra!!!\n");
				j--;
				printf("Ya solob te faltan %i palabras!!!\n ",j);
		}
		//ELSE QUE MANDA UN MENSAJE Y REPRODUCE UNA MELOFIA EN CASO DE QUE LA PALABRA INGRESADA NO SEA LA ESPERADA
		else{
			printf("palabra equivicada intenta de nuevo\n");
				Beep(1568,400);
	Beep(1568,400);
	Beep(1568,400);
	Beep(1245,2000);
	Beep(1397,400);
	Beep(1397,400);
	Beep(1397,400);
	Beep(1175,2000);
	getch();
			
		}
	}
	printf("FELICIDADES LO LOGRASTE !!!");

}

//CLASE DE GOTOXY QUE SIRVE PARA QUE POSWSICIONE UN MENSAJE EN UNA CORDENADA X E Y 
int gotoxy(int x,int y){
  HANDLE hCon;
  COORD dwPos;
  dwPos.X=x;
  dwPos.Y=y;
  hCon=GetStdHandle(STD_OUTPUT_HANDLE);
  SetConsoleCursorPosition(hCon,dwPos);
}