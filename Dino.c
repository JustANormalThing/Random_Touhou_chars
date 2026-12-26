#define SDL_MAIN_HANDLED
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>

#define NUM_CHARACTERS  100

typedef struct {
    const char *name;
    const char *png;
    const char *info;
} Character;

int main(void)
{

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        printf("SDL_Init Error: %s\n", SDL_GetError());
        return 1;
    }

    Character chars[NUM_CHARACTERS] = {
        {"Reimu Hakurei","Imgs/re_one_of_fav.png","Reimu Hakurei (博麗 霊夢 Hakurei Reimu) is the main protagonist of the Touhou Project series along with the deuteragonist, Marisa Kirisame. As the shrine maiden of the Hakurei Shrine, she manages the Great Hakurei Barrier of Gensokyo and exterminates troublesome youkai."},
        {"Marisa Kirisame","Imgs/Ma.png","Marisa Kirisame (霧雨 魔理沙 Kirisame Marisa) is an ordinary human magician who specializes in light and heat magic and currently resides in the Forest of Magic. She is considered to be the deuteragonist of the Touhou Project series along with the main protagonist, Reimu Hakurei."},
        {"Rumia","Imgs/Ru.png"},
        {"Daiyousei","Imgs/3pixels_char1.png"},
        {"Cirno", "Imgs/9.png"},
        {"Hong Melling","Imgs/Mel.png"},
        {"Koakuma","Imgs/SecondOne.png"},
        {"Patchouli Knowledge","Imgs/Book.png"},
        {"Sakuya Izayoi", "Imgs/Knife.png"},
        {"Remillia Scarlet","Imgs/Remi_one_of_fav.png"},
        {"Flandre Scarlet","Imgs/TasyFoodName_one_of_fav.png"},
        {"Letty Whiterock","Imgs/WinterOne.png"},
        {"Chen","Imgs/Cat.png"},
        {"Alice Margatroid","Imgs/Aris.png"},
        {"Lily White","Imgs/Happy.png"},
        {"Lunasa Prismriver","Imgs/Prism.png"},
        {"Merlin Prismriver","Imgs/Prism2.png"},
        {"Lyrica Prismriver","Imgs/Lyrica.png"},
        {"Youmu Konpaku","Imgs/SwordHappyShortOne.png"},
        {"Yuyuko Saigyouji","Imgs/Eat.png"},
        {"Ran Yakumo","Imgs/Fox.png"},
        {"Yukari Yakumo","Imgs/StopTrowingThem.png"},
        {"Suika Ibuki","Imgs/RealyShort.png"},
        {"Wriggle Nightbug","Imgs/Its_a_Bug.png"},
        {"Mystia Lorelei","Imgs/SheHasACookingGame.png"},
        {"Keine Kamishirasawa","Imgs/AlsoHasAFunnyGame.png"},
        {"Tewi Inaba","Imgs/Funny.png"},
        {"Reisen Udongein Inaba","Imgs/Moon_Rabbit.png"},
        {"Eirin Yagokoro","Imgs/ShadyDealer.png"},
        {"Kaguya Houraisan","Imgs/MyPrincess.png"},
        {"Fujiwara no Mokou","Imgs/TheFireOne.png"},//30
        {"Aya Shameimaru","Imgs/CameraOne.png"}, 
        {"Medicine Melancholy","Imgs/Small_Princess.png","Medicine Melancholy (メディスン・メランコリー Medisun Merankorii) is a doll youkai capable of manipulating poison who became a youkai after being left surrounded by poisonous lilies-of-the-valley on the Hill of the Nameless. Medicine first appeared in Phantasmagoria of Flower View as a playable character and possible opponent."},
        {"Yuuka Kazami","Imgs/Flowers.png"},
        {"Komachi Onozuka","Imgs/HmmmLazy.png"},
        {"Eiki Shiki, Yamaxanadu","Imgs/SheBecameShort.png"},
        {"Shizuha Aki","Imgs/leafs.png"},
        {"Minoriko Aki","Imgs/Food.png"},
        {"Hina Kagiyama","Imgs/Spin.png"},
        {"Nitori Kawashiro","Imgs/Shorty.png"},
        {"Momiji Inubashiri","Imgs/Wolf_Tengu.png"},
        {"Sanae Kochiya","Imgs/GreenReimu(Original).png","Sanae Kochiya (東風谷 早苗 Kochiya Sanae) is a human and a living god, descended from the goddess Suwako Moriya. Originally from the Outside World, she migrated to Gensokyo together with the Moriya Shrine and its two resident goddesses: Kanako Yasaka and Suwako Moriya. At the shrine, Sanae serves a role similar to that of a Shrine Maiden, tasked with maintaining rituals and gathering faith for the Moriya Shrine, which has moved atop Youkai Mountain.She first appeared as the Stage 5 boss of Mountain of Faith, later reappearing as the Extra Stage midboss of Subterranean Animism. Since Undefined Fantastic Object, she has been a playable character in multiple games, including Touhou Hisoutensoku, Ten Desires, Legacy of Lunatic Kingdom, Unconnected Marketeers, and Unfinished Dream of All Living Ghost. Outside the games, she also appears as a secondary character in the manga Wild and Horned Hermit and a minor character in other manga series."},
        {"Kanako Yasaka","Imgs/MyPrincess.png"},
        {"Suwako Moriya","Imgs/MyPrincess.png","Suwako Moriya is the original goddess of the Moriya Shrine that now officially belongs to Kanako Yasaka but in Suwako's words she handles most of the divine services while Kanako and the shrine maiden, Sanae Kochiya, handle the sales and the duties of gathering faith.Suwako first appeared as the Extra Stage boss of Mountain of Faith and also became a playable character, or possible opponent, in Touhou Hisoutensoku."},
        {"Iku Nagae","Imgs/MyPrincess.png"}, 
        {"Tenshi Hinanawi","Imgs/TheBestOne.png","Tenshi Hinanawi  is a celestial who is the Eldest Daughter  of the Hinanawi clan. She first appeared as the main antagonist and final possible opponent for most story scenarios in Scarlet Weather Rhapsody, as well as a playable character. She later became a playable character in the versus mode of Touhou Hisoutensoku and fully appeared again as a playable character, or possible opponent, in Antinomy of Common Flowers."},//44
        {"Tenshi Hinanawi","Imgs/ShesOneOFMyFavs_So.png","Tenshi Hinanawi  is a celestial who is the Eldest Daughter  of the Hinanawi clan. She first appeared as the main antagonist and final possible opponent for most story scenarios in Scarlet Weather Rhapsody, as well as a playable character. She later became a playable character in the versus mode of Touhou Hisoutensoku and fully appeared again as a playable character, or possible opponent, in Antinomy of Common Flowers."},
        {"Tenshi Hinanawi","Imgs/MoreTenshi.png","Tenshi Hinanawi  is a celestial who is the Eldest Daughter  of the Hinanawi clan. She first appeared as the main antagonist and final possible opponent for most story scenarios in Scarlet Weather Rhapsody, as well as a playable character. She later became a playable character in the versus mode of Touhou Hisoutensoku and fully appeared again as a playable character, or possible opponent, in Antinomy of Common Flowers."}, //46
        {"Kisume","Imgs/MyPrincess.png"}, 
        {"Yamame Kurodani","Imgs/MyPrincess.png"}, 
        {"Parsee Mizuhashi","Imgs/Bridge_Princess.png"}, 
        {"Yuugi Hoshiguma","Imgs/MyPrincess.png"}, 
        {"Satori Komeiji","Imgs/MyPrincess.png"}, 
        {"Rin Kaenbyou","Imgs/TheCat.png"}, 
        {"Utsuho Reiuji","Imgs/WARNING_HERE_IT_COMES.png"}, 
        {"Koishi Komeiji","Imgs/PebbleOnTheSideOfThe.png"}, 
        {"Nazrin","Imgs/MyPrincess.png"}, 
        {"Kogasa Tatara","Imgs/MyPrincess.png"}, 
        {"Ichirin Kumoi","Imgs/MyPrincess.png"}, 
        {" Unzan","Imgs/HIM.png"}, 
        {"Minamitsu Murasa","Imgs/BoatCool.png","Minamitsu Murasa (村紗 水蜜 Murasa Minamitsu) is the phantom of a young girl who drowned who then became a ship-sinking youkai before becoming a follower of Byakuren Hijiri at the Myouren Temple. MInamitsu is the captain of the Palanquin Ship that transforms into the Myouren Temple as well. Minamitsu first appeared as the Stage 4 boss of Undefined Fantastic Object then first appeared as a playable character, and possible opponent, in Sunken Fossil World."}, 
        {"Shou Toramaru","Imgs/MyPrincess.png"}, 
        {"Byakuren Hijiri","Imgs/MyPrincess.png"}, 
        {"Nue Houjuu","Imgs/WellThisISNEW.png","Nue Houjuu (封獣 ぬえ Houjuu Nue) is a Nue with ability to make things unidentifiable. She was sealed underground but after the events of Subterranean Animism, she resurfaced in Gensokyo and now one of the newer followers of Byakuren Hijiri at the Myouren Temple. Nue Houjuu first appeared in Undefined Fantastic Object as the midbosses of Stage 4 and Stage 6 as a ball of light until she takes on her true form as the Extra stage boss. She later appeared as the Extra Stage midboss of Ten Desires."},
        {"Nue Houjuu","Imgs/WellThisISNEW1.png","Nue Houjuu (封獣 ぬえ Houjuu Nue) is a Nue with ability to make things unidentifiable. She was sealed underground but after the events of Subterranean Animism, she resurfaced in Gensokyo and now one of the newer followers of Byakuren Hijiri at the Myouren Temple. Nue Houjuu first appeared in Undefined Fantastic Object as the midbosses of Stage 4 and Stage 6 as a ball of light until she takes on her true form as the Extra stage boss. She later appeared as the Extra Stage midboss of Ten Desires."}, 
        {"Hatate Himekaidou","Imgs/MyPrincess.png"}, 
        {"Star Sapphire","Imgs/FairysThereAlsoOneOFmyFavs_Also_.png"}, 
        {"Luna Child","Imgs/FairysThereAlsoOneOFmyFavs_Also_.png"}, 
        {"Sunny Milk","Imgs/FairysThereAlsoOneOFmyFavs_Also_.png"},
        {"Kyouko Kasodani","Imgs/CuteShortAndLoud"},
        {"Kogasa Tatara", "Boo"}, //70
        {"Yoshika Miyako","Undead"}, //71
        {"Seiga Kaku", "Wicked_Hermit"}, //72
        {"Soga no Tojiko","ReadHerQuets"}, //73
        {"Mononobe no Futo","SheDoesThings"},//74
        {"Toyosatomimi no Miko","RealyCute"},
        {"Mamizou Futatsuiwa","She_Is_Everywere"},
        {"Hata no Kokoro","Koishi_Friend_Well_Kinda_Not_Really"},  // 77
        {"Wakasagihime","Fih"}, //78
        {"Sekibanki","Flying_Head"},
        {"Kagerou Imaizumi","Wolf_Base_Girl"},
        {"Benben Tsukumo","IDK"}, //81
        {"Yatsuhashi Tsukumo","IDK"}, //82
        {"Seija Kijin","Also_One_Of_Favs","Seija Kijin (鬼人 正邪 Kijin Seija) is an amanojaku with the power to turn over anything. She is a rebellious youkai that often causes trouble in Gensokyo such as in Double Dealing Character when she tried to overthrow society and make the weak rule over the strong. Seija first appeared in Double Dealing Character as the midboss and boss of Stage 5 as well as the midboss of Stage 6 in the same game. She then became a playable character as the main protagonist of Impossible Spell Card and the minigame Gold Rush."},
        {"Shinmyoumaru Sukuna","Really_Small"},
        {"Raiko Horikawa","IDK"},
        {"Kasen Ibaraki","Wild_Hermit_Or_Oni"},
        {"Sumireko Usami","Cool_One"},
        {"Watatsuki no Yorihime","IDK"},
        {"Watatsuki no Toyohime","idk"},
        {"Reisen","idk"},
	    {"Kosuzu Motoori","Also_One_Of_Favs_Reads_And_Detects"},
	    {"Hieda no Akyuu","She_IS_Still_Standing"},
	     {"T","1"},
	     {"1","2"},//93
	     {"2","3"},
	     {"3","4"},
	     {"4","5"},
 	     {"5","6"},
	     {"6","7"}.//100
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     {"6","7"}
	     
	

        
        

    };

    srand((unsigned int)time(NULL));

    int index = rand() % NUM_CHARACTERS;
    printf("Selected character: %s\n", chars[index].name);
    printf("Loading image: %s\n", chars[index].png);
    printf("Info about them: %s\n",chars[index].info);


    SDL_Window *win = SDL_CreateWindow(
        "Touhou Character",
        800,
        800,
        0
    );

    if (win == NULL) {
        printf("SDL_CreateWindow Error: %s\n", SDL_GetError());
        SDL_Quit();
        return 1;
    }

    SDL_Renderer *ren = SDL_CreateRenderer(win, NULL);

    if (ren == NULL) {
        printf("SDL_CreateRenderer Error: %s\n", SDL_GetError());

        SDL_DestroyWindow(win);
        SDL_Quit();

        return 1;
    }

    SDL_Surface *surface = IMG_Load(chars[index].png);

    if (surface == NULL) {
        printf("IMG_Load Error: %s\n", SDL_GetError());

        SDL_DestroyRenderer(ren);
        SDL_DestroyWindow(win);
        SDL_Quit();

        return 1;
    }


    SDL_Texture *tex = SDL_CreateTextureFromSurface(ren, surface);

    SDL_DestroySurface(surface);

    if (tex == NULL) {
        printf(
            "SDL_CreateTextureFromSurface Error: %s\n",
            SDL_GetError()
        );

        SDL_DestroyRenderer(ren);
        SDL_DestroyWindow(win);
        SDL_Quit();

        return 1;
    }


    int quit = 0;
    SDL_Event e;

    while (!quit) {

        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT) {
                quit = 1;
            }
        }


        SDL_SetRenderDrawColor(ren, 255, 255, 255, 255);
        SDL_RenderClear(ren);


        SDL_RenderTexture(ren, tex, NULL, NULL);


        SDL_RenderPresent(ren);
    }


    SDL_DestroyTexture(tex);
    SDL_DestroyRenderer(ren);
    SDL_DestroyWindow(win);

    SDL_Quit();

    return 0;
}
