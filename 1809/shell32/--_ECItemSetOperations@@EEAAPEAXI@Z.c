/*
 * XREFs of ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1802B3990
 * Callers:
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x1802B3AB0 (-Release@CItemSetOperations@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x1802B38CC (--1CItemSetOperations@@EEAA@XZ.c)
 */

CItemSetOperations *__fastcall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
