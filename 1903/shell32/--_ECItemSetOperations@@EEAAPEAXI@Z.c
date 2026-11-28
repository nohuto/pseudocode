/*
 * XREFs of ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1802B9BB0
 * Callers:
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x1802B9CD0 (-Release@CItemSetOperations@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x1802B9AEC (--1CItemSetOperations@@EEAA@XZ.c)
 */

CItemSetOperations *__fastcall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
