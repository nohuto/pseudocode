/*
 * XREFs of ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x1802EE0E0
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x1802EED80 (-Release@CBooleanCheckMarkControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x1802EDCDC (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::`vector deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
