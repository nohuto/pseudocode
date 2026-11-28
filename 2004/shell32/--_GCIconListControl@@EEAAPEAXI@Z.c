/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x180017A80
 * Callers:
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x1801302E0 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconListControl@@EEAA@XZ @ 0x180017ABC (--1CIconListControl@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x1A0);
  return this;
}
