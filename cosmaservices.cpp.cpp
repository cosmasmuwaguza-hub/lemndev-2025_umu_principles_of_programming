
#include<iostream>
int main(){
std::cout<<"simulating arnold services"<<std::endl;
int choice;
std::cout<<"1.Send money"<<std::endl;
    std::cout<<"2.buy data"<<std::endl;
    std::cout<<"3.withdraw cash"<<std::endl;
    std::cout<<"4.Payments"<<std::endl;
    std::cout<<"5.pay bills"<<std::endl;
    std::cout<<"6.school fees"<<std::endl;
    std::cout<<"8. Loans"<<std::endl;
    std::cout<<"9.buy movie ticket"<<std::endl;
    std::cout<<"10.deposit money"<<std::endl;
    std::cout <<"Enter your choice:";
std::cin>>choice;
switch(choice){
case 1:
std::cout<<"you have selected send money"<<std::endl;
break;
case 2:
std::cout<<"you have selected buy data"<<std::endl;
break;
case 3:
std::cout<<"you have selected withdraw cash"<<std::endl;
break;
case 4:
std::cout<<"you have selected payments"<<std::endl;
break;
case 5:
std::cout<<"you have selected pay bills"<<std::endl;
break;
case 6:
std::cout<<"you have selected school fees"<<std::endl;
break;
case 7:
std::cout<<"you have selected financial services"<<std::endl;
break;
case 8:
std::cout<<"you have selected loans"<<std::endl;
break;
case 9:
std::cout<<"you have selected buy movie ticket"<<std::endl;
break;
case 10:
std::cout<<"you have selected deposit money"<<std::endl;
default:
std::cout<<"invalid input"<<std::endl;
        }
        std::cout<<"using else if"<<std::endl;
            if (choice==1) {
                std::cout<<"you have selected self help"<<std::endl;
            }else if (choice==2) {
                std::cout<<"you have selected buy data"<<std::endl;
            }else if(choice==3) {
                std::cout<<"you have selected withdraw cash"<<std::endl;
            }else if(choice==4) {
                std::cout<<"you have selected payments"<<std::endl;
            }else if(choice==5) {
                std::cout<<"you have selected pay bills"<<std::endl;
            }else if (choice==6) {
                std::cout<<"you have selected school fees"<<std::endl;
            }else if (choice==7) {
                std::cout<<"you have selected financial services"<<std::endl;
            }else if (choice==8) {
                std::cout<<"you have selected loans"<<std::endl;
            }else if (choice==9) {
                std::cout<<"you have selected airtel buy movie ticket"<<std::endl;
            }else if (choice==10) {
                std::cout<<"you have selected deposit money"<<std::endl;
            }else {
                std::cout<<"invalid input"<<std::endl;
            }

return 0;
}