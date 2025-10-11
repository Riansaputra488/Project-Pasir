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
	
	//logic
	
    while (true) {
    
        int PasirsbX = rand() % panjang;
        
        if (grid[0][PasirsbX] == ' ') {
            grid[0][PasirsbX] = 'o';
            warnaGrid[0][PasirsbX] = warnaPasir[rand() % 5];
        }
        
        
        for (int y = lebar - 2; y >= 0; y--) { 
            for (int x = 1; x < panjang-1; x++) {
	
                if (grid[y][x] == 'o') {
                    if(grid[y+1][x] == ' '){
                    	grid[y+1][x] = 'o';
                    	warnaGrid[y+1][x] = warnaGrid[y][x];
                    	grid[y][x] = ' ';
					} else if (grid[y+1][x-1] == ' '){
                	grid[y+1][x-1] = 'o';
                	 warnaGrid[y + 1][x-1] = warnaGrid[y][x];
                	grid[y][x] = ' ';
				}
				else if(grid[y+1][x+1] == ' '){
					grid[y+1][x+1] = 'o';
					 warnaGrid[y + 1][x+1] = warnaGrid[y][x];
					grid[y][x] = ' ';
				}
                }
              
            }
        }
        bool cek = false;
    	for(int y=0; y<lebar; y++){
    		for(int x=0; x<panjang; x++){
    			if(grid[y][x] == ' '){
    				cek =true;
    				break;
				}
			}if(cek){
				break;
			}
		}
		if(cek == false){
			cout <<"Sudah Penuh!!";
			return 0;
		} 

        system("cls");

	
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
