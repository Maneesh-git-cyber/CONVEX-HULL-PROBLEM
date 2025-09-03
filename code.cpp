#include<iostream>
using namespace std;
vector<pair<int,int>>convexhull(vector<pair<int,int>>& points){
 pair<int,int>minx=points[0],maxx=points[0];
  for(auto &p:points){
    if(p.first<minx.first)minx.first=p.first;
    if(p.first>maxx.first)maxx.first=p.first;
  }
}
int main(){
  vector<pair<int,int>>points={{0,0},{0,2},{1,1},{2,0},{2,2}};
  vector<pair<int,int>>hull=convexhull(points);
  cout<<"Convex Hull:";
  for(auto &p:hull){
    cout<<"{"<<p.first<<"",<<p.second<<",";
  }
  return 0;
}
