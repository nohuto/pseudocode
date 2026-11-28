/*
 * XREFs of ??_ECBackstackManager@@EEAAPEAXI@Z @ 0x180179B40
 * Callers:
 *     ??_ECBackstackManager@@GBI@EAAPEAXI@Z @ 0x1800D1850 (--_ECBackstackManager@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBackstackManager@@EEAA@XZ @ 0x180179A7C (--1CBackstackManager@@EEAA@XZ.c)
 */

CBackstackManager *__fastcall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
