# Wprowadzenie do programowania
## Politechnika Gdańska, Wydział Elektroniki, Telekomunikacji i Informatyki, Katedra Inzynierii Biomedycznej
# Lab5
Instrukcja oraz pliki do laboratorium nr 5 z Wprowadzenia do programowania.

Instrukcja znajduje się w pliku instrukcja.pdf

#### Kompilacja programów w C
W terminalu należy przejść do katalogu, w którym znajdują się pliki źródłowe programu w C, a następnie użyć polecenia `gcc` do kompilacji.
Przykładowe polecenie kompilacji:
gcc nazwa_pliku_1.c -o nazwa_programu
Kompilacja programu z GUI:
gcc `pkg-config --cflags gtk+-3.0` main.c -o main `pkg-config --libs gtk+-3.0`

#### Uruchomienie programu
W terminalu należy użyć polecenia `./` przed nazwą programu, aby go uruchomić.
Przykładowe polecenie uruchomienia:
./nazwa_programu