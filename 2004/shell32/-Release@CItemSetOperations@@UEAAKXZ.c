/*
 * XREFs of ?Release@CItemSetOperations@@UEAAKXZ @ 0x1802E9420
 * Callers:
 *     ?Release@CItemSetOperations@@WBA@EAAKXZ @ 0x180130210 (-Release@CItemSetOperations@@WBA@EAAKXZ.c)
 *     ?Release@CItemSetOperations@@WBI@EAAKXZ @ 0x180130220 (-Release@CItemSetOperations@@WBI@EAAKXZ.c)
 *     ?Release@CItemSetOperations@@WCA@EAAKXZ @ 0x180130230 (-Release@CItemSetOperations@@WCA@EAAKXZ.c)
 *     CItemSetOperations_CreateInstance @ 0x1802E98A0 (CItemSetOperations_CreateInstance.c)
 * Callees:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1802E9300 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemSetOperations::Release(CItemSetOperations *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CItemSetOperations::`vector deleting destructor'(this, 1);
  return v1;
}
