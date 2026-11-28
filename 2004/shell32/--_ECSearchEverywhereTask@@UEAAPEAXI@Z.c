/*
 * XREFs of ??_ECSearchEverywhereTask@@UEAAPEAXI@Z @ 0x18025B0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUICommandObject@@MEAA@XZ @ 0x18025AB34 (--1CUICommandObject@@MEAA@XZ.c)
 */

CSearchEverywhereTask *__fastcall CSearchEverywhereTask::`vector deleting destructor'(
        CSearchEverywhereTask *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
