/*
 * XREFs of ??_ECBackstackManager@@EEAAPEAXI@Z @ 0x180103F1C
 * Callers:
 *     ??_ECBackstackManager@@GBI@EAAPEAXI@Z @ 0x180069E40 (--_ECBackstackManager@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBackstackManager@@EEAA@XZ @ 0x180103DC4 (--1CBackstackManager@@EEAA@XZ.c)
 */

CBackstackManager *__fastcall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
