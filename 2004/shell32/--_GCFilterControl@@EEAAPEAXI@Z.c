/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z @ 0x180200CF4
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z @ 0x18012D610 (--_ECFilterControl@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x1802017C0 (-Release@CFilterControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180200C68 (--1CFilterControl@@EEAA@XZ.c)
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  CFilterControl::~CFilterControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
