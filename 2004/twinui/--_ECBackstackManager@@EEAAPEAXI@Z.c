/*
 * XREFs of ??_ECBackstackManager@@EEAAPEAXI@Z @ 0x180159A74
 * Callers:
 *     ??_ECBackstackManager@@GBI@EAAPEAXI@Z @ 0x1800CBBC0 (--_ECBackstackManager@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBackstackManager@@EEAA@XZ @ 0x1801599A8 (--1CBackstackManager@@EEAA@XZ.c)
 */

CBackstackManager *__fastcall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
