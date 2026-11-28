/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x180377830
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x180377AB0 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x180377794 (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
