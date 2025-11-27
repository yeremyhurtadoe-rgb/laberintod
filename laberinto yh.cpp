/*Realice un programa que muestre en pantalla una pequeña serpiente
formada por cuatro puntos y permita que se mueva dentro de un
rectángulo de 20 x 20. Debe existir una meta en algún punto dado
del rectángulo (usted decide donde) y si la serpiente choca contra
las paredes del rectángulo, ddebe decir GAME OVER en la pantalla,
por el contrario, si llega a la meta, debe decir: YOU WIN! */
#include <iostream>
#include <conio.h>  
#include <windows.h> 

using namespace std;  

void gotoxy(int x,int y){  
     HANDLE hcon;  
     hcon = GetStdHandle(STD_OUTPUT_HANDLE);  
     COORD dwPos;  
     dwPos.X = x;  
     dwPos.Y= y;  
     SetConsoleCursorPosition(hcon,dwPos);  
} 

char leerChar(int x, int y){
    HANDLE hcon = GetStdHandle(STD_OUTPUT_HANDLE);
    CHAR_INFO ci;
    COORD bufferSize = {1,1};
    COORD bufferCoord = {0,0};
    SMALL_RECT readRegion = {x,y,x,y};
    ReadConsoleOutput(hcon, &ci, bufferSize, bufferCoord, &readRegion);
    return ci.Char.AsciiChar;
}

void dibuja0(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   j == 0 || i==0|| i>=n-1 || j>=n-1){
                
                gotoxy(x + j, y + i);
                cout << "#";
            }
        }
    }
}
void dibujapared1(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   i == 0 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}
void dibujapared2(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   j ==n-1 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}
void dibujapared3(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   i ==0 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}

void dibujapared4(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   i == 0 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}
void dibujapared5(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   j ==0 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}
void dibujapared6(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   i ==0 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}

void dibujapared7(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   i ==0 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}

void dibujapared8(int x,int y, int n){
    
    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            
            if(   j ==0 ){
                
                gotoxy(x + j, y + i);
                cout << "*";
            }
        }
    }
}



void dibujaPersonaje(int x,int y){
    gotoxy(x,y);
    cout << "9";
}
void borraPersonaje(int x,int y){
    gotoxy(x,y);
    cout << " ";
}
void dibujaMeta(int x, int y){
    gotoxy(x,y);
    cout << "M";
}


void moverPersonaje(int marcoX, int marcoY, int ancho, int alto){
    int x = marcoX+2, y = marcoY+2; 
    char tecla;
    dibujaPersonaje(x,y);

    do {
        if(kbhit()){
            tecla = getch();
            borraPersonaje(x,y);

            int nuevoX = x, nuevoY = y;

            switch(tecla){
                case 'w': nuevoY--; break; 
                case 's': nuevoY++; break; 
                case 'a': nuevoX--; break; 
                case 'd': nuevoX++; break; 
            }

            char c = leerChar(nuevoX, nuevoY);

            
            if(c == '*' || c == '#'){
                gotoxy(marcoX + ancho/2, marcoY + alto/2);
                cout << "GAME OVER";
                break;
            }

              if(c == 'M'){
                gotoxy(marcoX + ancho/2, marcoY + alto/2);
                cout << "WIN";
                break;
            }

            x = nuevoX;
            y = nuevoY;
            dibujaPersonaje(x,y);
        }
        Sleep(50);

    } while(tecla != 27); 
}



int main() {  

  
    dibujapared4(3, 15, 20);
	dibujapared6(9, 18, 20);
	dibujapared5(9, 18, 6);
    dibujapared7(9, 23, 20);
    dibujapared8(9, 26, 6);
    
	dibujapared3(3, 12, 20);
	dibujapared2(17, 7, 6);
    dibujapared1(3, 7, 20);
    dibuja0(3, 4, 26);
	dibujaMeta(26, 26);
    moverPersonaje(3,4,26,26);
    

    return 0;
}
