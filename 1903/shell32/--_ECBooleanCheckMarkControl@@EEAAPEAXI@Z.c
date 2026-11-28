/*
 * XREFs of ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x1802BE590
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x1802BF210 (-Release@CBooleanCheckMarkControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x1802BE1AC (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::`vector deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
