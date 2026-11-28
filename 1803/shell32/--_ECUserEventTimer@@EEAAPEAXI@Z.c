/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x18030F190
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x18030F3C0 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x18030F118 (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
