#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int T,N;
	string s;
    int count=0;
    cin>>T;
   for(int j=0;j<T;j++)
   { 
	cin>>N>>s;
    for(int i=0;i<N;i+=3)
	{ if(s[i]==s[i+1]==s[i+2])
	   
	       {
	           count++;
	       }
      
	}
    cout<<count<<endl;
     
   }
	    
	
   return 0;
}