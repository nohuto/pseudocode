/*
 * XREFs of ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x180364660
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z @ 0x1800D6530 (--_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x180364484 (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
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
