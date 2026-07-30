#include <bits/stdc++.h>
using namespace std;
int main() {
ios::sync_with_stdio(false);
cin.tie(nullptr);
int t;
cin>>t;
while (t--){
int n;
cin>>n;
vector <int> adj;
adj.assign(n,0);
adj[0]=1;
for (int i=1;i<n;i++){
int u;
cin>>u;
adj[u]++;
}
sort(adj.begin(),adj.end());
n--;
int cnt=0;
while (n>=1 && adj[n]!=0 ){
if ((adj[n]-adj[n-1])%2==0){
cnt+=adj[n]-adj[n-1]+1;
}
else{
cnt+=adj[n]-adj[n-1];
}
n--;
}
cout<<cnt<<"\n";
}
return 0;
}