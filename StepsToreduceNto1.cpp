// // TOP-DOWN / RECURSIVE 
// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std ;
// #define inf INT16_MAX
// // // top down simple recursion
// int topdown(int n){ 
//     if(n==1) return 0;
//     if(n==2 ||n==3) return 1;
//     return 1+min({topdown(n-1),(n%2==0)?topdown(n/2):inf,(n%3==0)?topdown(n/3):inf});
// }
// //topdown dp solution
// vector<int> dp;
// int topdowndp(int n){ 
//     if(n==1) return 0;
//     if(n==2 ||n==3) return 1;
//     if(dp[n]!=-1) return dp[n];
//     return dp[n]=1+min({topdowndp(n-1),(n%2==0)?topdowndp(n/2):inf,(n%3==0)?topdowndp(n/3):inf});
// }
// int main(){
//     int n;
//     cout<<"enter value of n: ";
//     cin>>n;
//     dp.resize(100,-1);
//     cout<<topdowndp(n);
//     return 0;
// }

// BOTTOM UP / ITERATIVE 
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
#define inf INT16_MAX
vector<int> dp;
int bottomup(int n){
    dp.clear();
    dp.resize(100,-1);
    dp[1]=0;
    dp[2]=dp[3]=1;
    for(int i=4;i<=n;i++){
        dp[i] = 1 + min({dp[i-1],(i%2==0)?dp[i/2]:inf,(i%3==0)?dp[i/3]:inf});
    }
    return dp[n];
    
}


int main(){
    int n;
    cout<<"enter value of n: ";
    cin>>n;
    dp.resize(100,-1);
    cout<<bottomup(n);
    return 0;
}