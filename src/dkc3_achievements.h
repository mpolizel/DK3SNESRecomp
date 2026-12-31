/* Recomp Achievements (RecompLauncher). See dkc3_achievements.c. */
#ifndef DKC3_ACHIEVEMENTS_H
#define DKC3_ACHIEVEMENTS_H
void Dkc3AchStart(void);        /* the game itself starts (not the menu, not the setup) */
void Dkc3AchFrame(void);        /* after every game frame */
void Dkc3AchStateLoaded(void);  /* a save state or rewind changed the game's memory */
void Dkc3AchStop(void);
#endif
