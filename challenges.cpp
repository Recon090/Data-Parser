#include <iostream>
#include <string>
using std::string;
//[1,2,3,4,5], N=2

int main(){
  string s1 = "Swiss";
  char c1;
  char flag=0;

  for(int i=0;i<s1.length();i++){

    c1 = s1[i];
    for(int j=i+1;j<s1.length();j++){
      if(c1==s1[j]){
        flag = 1;
      }
    }
    if(flag !=1){
      std::cout<< "First letter in word without duplicate: " << c1;
      break;
    }
    flag =0;
  }

  
  return 0;
}