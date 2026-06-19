# Convertisseur d'unités en C++

Petit programme C++ permettant de convertir différentes unités depuis la console.

Le programme propose un menu interactif permettant de convertir des températures et des distances.

## Fonctionnalités

Conversions disponibles :

- Celsius vers Fahrenheit
- Fahrenheit vers Celsius
- Kilomètres vers Miles
- Miles vers Kilomètres

Le programme continue de fonctionner jusqu'à ce que l'utilisateur choisisse de quitter.

## Exemple d'utilisation

```
=== Convertisseur d'unites ===

--- Menu ---

1. Celsius -> Fahrenheit
2. Fahrenheit -> Celsius
3. Kilometres -> Miles
4. Miles -> Kilometres
5. Quitter

Choisissez une option (1-5) : 1

Entrez la valeur a convertir : 25

25 °C = 77 °F
```

## Formules utilisées

### Température

Celsius → Fahrenheit :

```
°F = (°C × 9 / 5) + 32
```

Fahrenheit → Celsius :

```
°C = (°F - 32) × 5 / 9
```

### Distance

Kilomètres → Miles :

```
Miles = Kilomètres × 0.621371
```

Miles → Kilomètres :

```
Kilomètres = Miles / 0.621371
```

## Compilation

Avec g++ :

```bash
g++ convertisseur.cpp -o convertisseur
```

Lancer le programme :

Windows :

```bash
convertisseur.exe
```

Linux/macOS :

```bash
./convertisseur
```

## Concepts C++ utilisés

Ce projet permet de pratiquer :

- Les fonctions
- Les paramètres et valeurs de retour
- Les variables (`int`, `double`)
- Les boucles `do while`
- Le `switch`
- Les conditions
- Les menus interactifs
- La séparation de logique dans plusieurs fonctions

## Structure du projet

```
ConvertisseurUnites/
│
├── convertisseur.cpp
└── README.md
```

## Objectif du projet

Projet réalisé pour pratiquer la création de programmes interactifs en C++.
