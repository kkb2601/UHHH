#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#define GO_TO 3
//string attributes[] = {"Health", "Strength", };
string charCharacteristics[] = {"Empath", "Social", "Courage", };
string weapons[] = {"Sword", "Lance", "Bow", "Axe", "Staff"};
string inventory[] = {};
int money = 100;

typedef struct{
    string objectName;
    string objectDesc;


} Objects;


typedef struct{
    string locationName;
    string locationDesc;
    int exits[GO_TO];
    string exitNames[GO_TO];
    int exitNum;

   Objects objects[3];
    int objectNum;

} Locations;


Locations locations[] = {
{"Market Place", "Description", {1, 2}, {"Fruit Stand", "Mysterious Shop"}, 2},
{"Fruit Stand", "You walk past a fruit stall that boasts the freshest, and most powerful fruits for adventurers. From the outside, the tent looks rugged as if it were assembled with discarded materials. However, from a quick glance, the stock inside seems to have a good variety, so you head in.", {0}, 1,
    {
        {"Clerk", "“Best quality fruit you will find in ____!” The vendor calls out “Sadly, I'm not handing out free samples. You'll have to buy if you want anything.”"},
        {"Fruit", ""},
    }, 2
},
{"Mysterious Shop", "", {0}, 1}
}

//Weapon Attack Lists
string weaponAttacks[][2] = {
{"Swing", "Stab"}, //Sword
{"Thrust", ""}, //Lance
{"Shoot", ""}, //Bow
{"Slash", "Chop"},  //Axe
{"Thrust", "Cast"}  //Staff
};



int chooseWeapon(){
    for(int i = 0; i < 5; i++){
        printf("\033[1m");
        printf("%i. %s\n", i + 1, weapons[i]);
        printf("\033[0m");
    }
       string weapon = get_string("Choose a Weapon: \n");
        for(int i = 0; i < 5; i++){
            if(strcmp(weapon, weapons[i]) == 0){
            printf("\n\033[1;32m%s Selected!\033[0m\n\n", weapons[i]);
           // printf("Available Moves: %s\n", weaponAttacks[i]);
            return i;
        }
    }
    printf("\n\n\033[1;31m%s is not is your arsenal...\033[1m Pick one that is\n\n\033[0m", weapon);
    return -1;

}

int weaponArt(int weaponChoice){
if(weaponChoice == 0){
printf("" //art from https://www.asciiart.eu/weapons/swords
"      /| ________________\n"
"O|===|* >________________>\n"
"      \\|\n\n");
    } else if (weaponChoice == 2){
        printf(""
"   (\n"
"    \\\n"
"     )\n"
"##-------->\n"
"    )\n"
"   /\n"
"  (\n");
    } else if(weaponChoice == 3){
        printf(""
        "  ,  /\\  .\n"
 " //`-||-'\\\\\n"
"(| -=||=- |)\n"
" \\\\,-||-.//\n"
"  `  ||  '\n"
"     ||\n"
"     ||\n"
"     ||\n"
"     ||\n"
"     ||\n"
"     ()\n");
    } else if(weaponChoice == 4){
       printf(""
"     \\ .| . / \n"
"    -.(    ).-\n"
"      '.  .'\n"
"        ||\n"
"        ||\n"
"        ||\n"
"        ||\n"
"        ||\n"
"        ||\n"
    );
    } else if(weaponChoice == 1){
        printf(""
"              /`-..___\n"
"  ___________/        ````-----......_______\n"
" (___________|                       _______::::::::=========----------\n"
"             \\     ___,,,,-----''''''\n"
"              \\,-''\n"
);
    } else{
        printf(""
"                .:.\n"
"    ...       ..+##*-.\n"
"   .*###-.   .=####+.\n"
"    .*####*.:#####.\n"
"      :########+:.\n"
"        :######:\n"
"      .:*++####++:\n"
"     .:---#:.:+##+*.\n"
"    .-*==-.   .+*#*#+.\n"
"  ..-+:-.       .+*##+.\n"
"  .:.:.           .--=:.\n"
"   ..               ....\n\n\n"

                                      );
    }
     return 0;
    }

int marketplace(){
    string marketChoice = get_string("\n\033[4;35mWhat would you like to do?\033[0m\n \033[4;37mLocations:\033[0m \n  1. Fruit Booth\n  2. Mysterious Shop \n \n \033[4;37mInteract:\n\033[0m  1. Small Child\n");
    return 0;
}


int main(void){
    printf("\033[1;35m");
    string playerName = get_string("\n \nWelcome to \033[1;35m[NAME OF GAME]\033[0m\nPlease enter the name of your character: \n");
        for(int i = 0; i < strlen(playerName); i++){
            if(isalpha(playerName[i])){
            }
        }

        printf("\n \n\033[1;33mHello, %s!! Let's get this adventure started!\n \n\033[0m", playerName);
        printf("Now, what weapon shall you wield?\n \n");

        int weaponChoice;

       do{
            weaponChoice = chooseWeapon(); //return value of i = what weapon you chose
            weaponArt(weaponChoice);
       } while(weaponChoice == -1);

       //weaponArt(weaponChoice);

       string start;
       do{
        start = get_string("\n\nEnter: \033[1;32mSTART\033[0m to start\n");
       } while(strcmp(start, "START") != 0);

       printf("The village is small, but located fairly close to a main path that leads to the kingdom, resulting in a marketplace that has grown exponentially over the years, \nwhere customers and merchants both buy and sell product. Booths that sell incredible variety Line both sides of an extremely well worn path.\n\n");

       marketplace();

return 0;
}
