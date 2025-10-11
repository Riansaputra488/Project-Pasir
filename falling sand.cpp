#include<bits/stdc++.h>
#include <windows.h>
using namespace std;


 int panjang;
 int lebar;
 
int main() {
	srand(time(0));
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE); 
	
	
	cout <<"Mau berapa kali berapa? " << endl;
	cout <<"Masukkin panjang < 100:";
	cin >> panjang;
	cout <<"Masukkin Lebar < 17 : ";
	cin >> lebar;
	
    char grid[lebar][panjang];
    int warnaGrid[lebar][panjang];
	int warnaPasir[] = {10,11,12,13,14}; 
	
	for (int y = 0; y < lebar; y++){
    	for (int x = 0; x < panjang; x++){
        	warnaGrid[y][x] = 7;
    }
}
    

   
    for (int y = 0; y < lebar; y++) {
        for (int x = 0; x < panjang; x++) {
            grid[y][x] = ' ';
        }
    }
    
   
   for (int y = 0; y < lebar; y++) {
        grid[y][0] = '|';
        grid[y][panjang - 1] = '|';
    }
    for (int x = 0; x < panjang; x++) grid[lebar - 1][x] = '=';


	
for(int y = 0; y < lebar; y++){
for(int x = 0; x < panjang; x++){
if(grid[y][x] == 'o'|| grid[y][x] == ''||grid[y][x] == '|'||grid [y][x] == '='){
setconsoletextattribute(hconsole,warnagrid[y][x]);
cout << grid[y][x];
}
}
cout << endl;
}
setconsoletextattribute(hconsole,7);
cout << endl << "Kalo udah teken ctrl + C" << endl;
this_thread::sleep_for(chrono::milliseconds(10));
}
return 0;
}
