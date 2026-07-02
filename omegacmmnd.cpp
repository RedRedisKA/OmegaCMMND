#include <iostream>
#include <string>
#ifdef _WIN32
 #include <windows.h>
#endif
int main() {
 #ifdef _WIN32
  SetConsoleOutputCP(65001);
  SetConsoleCP(65001);
 #endif
 int language;
 std::cout<<"Choose language/Выбери язык"<<std::endl;
 std::cout<<"1. English"<<std::endl;
 std::cout<<"2. Русский"<<std::endl;
 std::cin>>language;
 std::cin.ignore();
 if (language==1) {
  std::cout<<"Hello!"<<std::endl;
 }
 else if (language==2) {
  std::cout<<"Привет!"<<std::endl;
 }
 else {
  std::cout<<std::endl<<"ERROR 1: WRONG CHOICE"<<std::endl;
  return 0;
 }
 std::string input;
 std::string history;
 while (true) {
  std::cout<<"Omega>";
  std::getline(std::cin, input);
  history+=input+"\n";
  if (input.find("say ") == 0) {
   std::string text = input.substr(4);
   std::cout<<text<<std::endl;
  }
  else if (input=="history") {
   std::cout<<history;
  }
  else if (input=="help") {
   std::cout<<"say text: пишет text/print the text"<<std::endl;
   std::cout<<"matrix: пишет зеленым Wake up, neo/print green Wake up, Neo"<<std::endl;
   std::cout<<"billie jean: пишет is not my lover/print is not my lover"<<std::endl;
   std::cout<<"help: ты серьезно?/are you serious?"<<std::endl;
   std::cout<<"bye: закрывает OmegaCMMND/close OmegaCMMND"<<std::endl;
   std::cout<<"history: история команд/history of commands"<<std::endl;
   std::cout<<"cleanscr: чистит экран/clean screen"<<std::endl;
   std::cout<<"Sorry for any translation errors — I'm from Russia"<<std::endl;
  }
  else if (input=="billie jean") {
   std::cout<<"is not my lover"<<std::endl;
  }
  else if (input=="matrix") {
   std::cout<<"\033[32m"<<"Wake up, Neo"<<std::endl;
  }
  else if (input.empty()) {
   continue;
  }
  else if (input=="cleanscr") {
   #ifdef _WIN32
    system("cls");
   #else
    system("clear");
   #endif
  }
  else if (input=="bye") {
   if (language==1) {
    std::cout<<"Bye!"<<std::endl;
    return 0;
   }
   if (language==2) {
    std::cout<<"Пока!"<<std::endl;
    return 0;
   }
  }
  else {
   std::cout<<"ERROR 2: SYNTAX ERROR"<<std::endl;
  }
 }
}



