/*
 * XREFs of ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x1802E0920
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z @ 0x180072580 (--_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1802E057C (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 */

CGlobalRudeWindowManager *__fastcall CGlobalRudeWindowManager::`vector deleting destructor'(
        CGlobalRudeWindowManager *this,
        char a2)
{
  CGlobalRudeWindowManager::~CGlobalRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
