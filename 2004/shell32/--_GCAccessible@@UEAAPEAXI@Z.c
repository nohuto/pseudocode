/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x180543A70
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180544100 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x180543978 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
