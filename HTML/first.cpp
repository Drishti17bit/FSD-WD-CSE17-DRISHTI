#include<iostream>
#include <vector>
using namespace std;
int main()
{
   vector <int> num={1,2,3,4,5};
   for(int i=0;i<num.size();i++)
   {
    cout<<"\n"<< num.at(i)<<"\n";
   }
   cout<<"\n"<<num.front()<<"\n";              //display first value
   cout<<"\n"<<num.back()<<"\n";              //display last value

   num.push_back(6);                         //add value to last
   for(int i=0;i<num.size();i++)
   {
    cout<<"\n"<< num.at(i)<<"\n";
   }
   num.pop_back();                          //remove last one
   for(int i=0;i<num.size();i++)
   {
    cout<<"\n"<< num.at(i)<<"\n";
   }
   cout<<"\n"<<num.empty()<<"\n";
   for(int i=0;i<num.size();i++)
   {
    cout<<"\n"<< num.at(i)<<"\n";
   }
   for(int var:num)                        //for each loop
   {
       cout<<"\n"<< var<<"\n";
   }
   vector<int> num1;                      //end-point last value   ,    begin-point first value
   num1.assign(num.begin(),num.end());
    for(int var:num1)                        //for each loop
   {
       cout<<"\n"<< var<<"\n";
   }
   num1.assign(3,7);
    for(int var:num1)                        
   {
       cout<< var;

}
   //  num.sort();
   //  num.swap(num1);
}
