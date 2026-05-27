#include <iostream>
#include <fstream>
#include <thread>
#include <chrono>
#include <cmath>

using namespace std;

int main()
{
    int c,x,y,n,iy,ix,px,py;
    ifstream fi ("maze.txt");
    c=0;
    while (fi>>n){
        c=c+1;
    }
    c=sqrt(c);
    int v[c+2][c+2]={1};
    fi.close();
    ifstream fin ("maze.txt");
    y=1;
    x=1;
    while (fin>>n){
        v[x][y]=n;
        x=x+1;
        if (x>c){
            y=y+1;
            x=1;
        }
        if (n==0){
            px=x;
            py=y;
        }
    }
    ix=0;
    iy=0;
    this_thread::sleep_for(chrono::milliseconds(3000));
    while(iy<98){
            ix=0;
        while(ix<14){
         ix=ix+1;
         cout<<"\033[42m";
         cout<<"    ";
        }
        while(ix<28){
         ix=ix+1;
         cout<<"\033[47m";
         cout<<"    ";
        }
        while(ix<42){
         ix=ix+1;
         cout<<"\033[42m";
         cout<<"    ";
        }
        while(ix<56){
         ix=ix+1;
         cout<<"\033[47m";
         cout<<"    ";
        }
        while(ix<70){
         ix=ix+1;
         cout<<"\033[42m";
         cout<<"    ";
        }
        while(ix<84){
         ix=ix+1;
         cout<<"\033[47m";
         cout<<"    ";
        }
        while(ix<98){
         ix=ix+1;
         cout<<"\033[42m";
         cout<<"    ";
        }
        this_thread::sleep_for(chrono::milliseconds(100));
        cout<<endl;
        iy=iy+1;
    }
     cout<<endl;
    fin.close();
    return 0;
}
