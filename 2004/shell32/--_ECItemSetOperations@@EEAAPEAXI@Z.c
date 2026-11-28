/*
 * XREFs of ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1802E9300
 * Callers:
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x1802E9420 (-Release@CItemSetOperations@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x1802E9238 (--1CItemSetOperations@@EEAA@XZ.c)
 */

CItemSetOperations *__fastcall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
