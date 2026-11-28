/*
 * XREFs of ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x180260AE0
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x1802615B0 (-Release@CBooleanCheckMarkControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x180260744 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::`vector deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
