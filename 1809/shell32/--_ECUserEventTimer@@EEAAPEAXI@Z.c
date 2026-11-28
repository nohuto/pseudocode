/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x180372590
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x180372800 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x1803724FC (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
