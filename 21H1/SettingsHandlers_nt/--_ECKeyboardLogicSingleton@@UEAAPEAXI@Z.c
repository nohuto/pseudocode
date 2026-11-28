/*
 * XREFs of ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1800C5300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800C5340 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::`vector deleting destructor'(
        CKeyboardLogicSingleton *this,
        char a2)
{
  CKeyboardLogicSingleton::~CKeyboardLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
