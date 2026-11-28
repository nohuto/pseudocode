/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z @ 0x1800D79C0
 * Callers:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D7980 (-Release@CCDBurn@@UEAAKXZ.c)
 * Callees:
 *     ??1CCDBurn@@EEAA@XZ @ 0x1800D79FC (--1CCDBurn@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x420);
  return this;
}
