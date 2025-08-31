#include <iostream>
#include <unordered_map>
using namespace std;


void find()
{
  
    unordered_map<string , string>menu;
    menu["MONDAY"] = "DUM ALOO";
    menu["TUESDAY"] = "PANEER";
    menu["WEDNESDAY"] = "CHOLE";
    menu["THURSDAY"] = "SOYA";
    menu["FRIDAY"] = "BHENDI";
    menu["SATURDAY"] = "DAL BATI";
    menu["SUNDAY"]="CHOLE BHATURE";
    unordered_map<string,string>c;
    c["MONDAY"] = "ICT , ENG , CAL , ELE";
    c["TUESDAY"] = "END , ICT , N/A , CAL";
    c["WEDNESDAY"] = "ELE , ICT , PRO , CAL";
    c["THURSDAY"] = "PRO , ELE , N/A , N/A ";
    c["FRIDAY"] = "PRO , ENG , ELE , CAL";
    c["SATURDAY"] = "HOLIDAY , ENJOY !";
    c["SUNDAY"] = "HOLIDAY , ENJOY !";
    
    string input;
    string day;
   
    
    cout<<"What are you looking for? : ";
    
    cin>>input;
    
    cout<<"What day are you looking for ? : ";
    
    cin>>day;
    
    if(input == "MENU")
{
    cout<<"The menu for " << day<< "is : "<<menu[day]<<endl;
      
        
}
    if (input == "CLASSES")
{
        
    cout<<"THE CLASSES FOR " << day<< " are : "<<c[day]<<endl;
}
    find ();
}
    int main(){
    find();
    return 0;
}