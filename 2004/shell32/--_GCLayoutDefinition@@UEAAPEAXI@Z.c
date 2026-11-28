/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x1802F6F20
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x1802F8BB0 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x1802F6CF4 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
