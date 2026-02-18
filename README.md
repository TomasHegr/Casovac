Časovač
===========================

Účel/Zadání/Funkce
-----------------------

Pomocí timeru (časovače) TIM3  rozblikám LED6, LED1 bliká pomocí funkce milis.



Popis funkce
-----------------------

1. Nastavíme prescaler do kolika bude počítat,tím si určíme časový interval
2. Když je pak counter na nule, nastane událost update (TIM3_IT_UPDATE) a vznikne přerušení 
3. Následně program skočí do rutiny přerušení (stm8_it.c)
4. Aby to z rutiny přerušení šlo zpět, musíme vymazat vlajku update

Zhodnocení
-----------------------
Pochopil jsem to tak částečně, většinu chápu ale některé věci mi nejsou zcela jasné.
