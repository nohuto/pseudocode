/*
 * XREFs of ??_ECRudeWindowManager@@UEAAPEAXI@Z @ 0x180365008
 * Callers:
 *     ??_ECRudeWindowManager@@WCI@EAAPEAXI@Z @ 0x1800D65B0 (--_ECRudeWindowManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x180364F04 (--1CRudeWindowManager@@UEAA@XZ.c)
 */

CRudeWindowManager *__fastcall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
