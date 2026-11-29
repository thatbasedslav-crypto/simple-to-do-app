#include <iostream>
#include <vector>
#include <string>

std::vector<std::string> tasks;
void AddTask(std::vector<std::string>& vecarg)
{
    std::string taskName;
    std::cout<<"Task name: ";
    std::getline(std::cin, taskName);
    std::cout<<"\nTask "<<'"'<<taskName<<'"'<<" added successfully!";
    vecarg.push_back(taskName);
    std::cout<<"\nTotal tasks: "<<std::size(vecarg)<<std::endl;
}
void ShowTasks(const std::vector<std::string>& vecarg) //только для чтения
{
    //if(u<1) continue;
    if(vecarg.empty()){std::cout<<"\nNo tasks available.\n"; return;}
    std::cout<<"\nYour tasks: \n";
    for(int u=0;u<std::size(vecarg);u++){std::cout<<u+1<<". "<<vecarg[u]<<std::endl;}
    std::cout<<"Total tasks: "<<vecarg.size()<<std::endl;
}
void deleteTask(std::vector<std::string>& vecarg)
{
    int user_choice;
    int coord;
     if(vecarg.empty()){std::cout<<"\nNo tasks available.\n"; return;}
    std::cout<<"Task number: ";
    std::cin>>user_choice;
    if(user_choice<1||user_choice>vecarg.size()){std::cout<<"\nInvalid task number\n"; return;}
    std::cout<<"\nTask "<<'"'<<vecarg[user_choice-1]<<'"'<<" removed successfully!";
    for(int e=0;e<vecarg.size();e++) {if(user_choice==e+1){coord=e;}};
    vecarg.erase(vecarg.begin() + coord);
    std::cout<<"\nTotal tasks: "<<vecarg.size()<<std::endl;
    for(int u=0;u<std::size(vecarg);u++){std::cout<<u+1<<". "<<vecarg[u]<<std::endl;}
}
void EraseAllTasks(std::vector<std::string>& vecarg)
{
    if(vecarg.empty()){std::cout<<"\nNo tasks to erase\n"; return;}
    std::cout<<"\nTask list was successfully erased\n";
    vecarg.clear();
}

int main() {
    std::cout<<"=== TO/DO APPLICATION ===\n\nMenu Options:\n1. Add Task\n2. View Tasks\n3. Remove Task\n4. Erase Task List\n5. Quit"<<std::endl;
    int mnCh;
    do 
    {
        std::string taskNam;
        std::cout<<"\nChoose an option: ";
        std::cin>>mnCh;
        if(!(std::cin)){std::cout<<"\nAn error has occured. Program has to shut down\n\n"; break;}
        if(mnCh>5||mnCh<1){;std::cout<<"\nInvalid choice. Please try again."<<std::endl;} else {
            switch (mnCh) 
            {
                case 1 : std::getline(std::cin, taskNam); AddTask(tasks); break;
                case 2 : ShowTasks(tasks); break;
                case 3 : deleteTask(tasks); break;
                case 4 : EraseAllTasks(tasks); break;
                case 5 : std::cout<<"\nThank you for using To/Do App!\n"; break;
            }
        }
    } while(mnCh!=5);
    return 0;
}
