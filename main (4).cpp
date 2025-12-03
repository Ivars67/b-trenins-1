#include<iostream>
using namespace std;

bool vaiIzpildasNosacijums(int a, int b, int c){
        
        if(a<=b && b<=c){
            
        return (a*a+b==c);
        
        }
        
        return 0;
        
} 
    
    int main(){
        
        int a,b,c;
        
        cout<<"Ievadi 3 atsevišķus skaitļus: "<<endl;
        cin>>a;
        cin>>b;
        cin>>c;
        
        if(vaiIzpildasNosacijums(a,b,c)){
            
            cout<<endl<<"Der"<<endl;
            
        }
        
        else cout<<"Neder"<<endl;
        
        return 0;
        
    }