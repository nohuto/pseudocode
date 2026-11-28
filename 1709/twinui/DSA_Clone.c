/*
 * XREFs of DSA_Clone @ 0x18009E300
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x180058B30 (-s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x18009E3E8 (DSA_Preallocate.c)
 *     DSA_Create @ 0x18009E4B0 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800A77A0 (DSA_Destroy.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

_DSA *__fastcall DSA_Clone(_DSA *pdsa)
{
  _DSA *v2; // rbx
  __int64 cItem; // rax
  unsigned int v4; // esi

  v2 = DSA_Create(pdsa->cbItem, pdsa->cItemGrow);
  if ( v2 )
  {
    cItem = (unsigned int)pdsa->cItem;
    if ( cItem * (unsigned __int64)pdsa->cbItem <= 0xFFFFFFFF && (v4 = cItem * pdsa->cbItem, DSA_Preallocate(v2, cItem)) )
    {
      memcpy_0(v2->aItem, pdsa->aItem, v4);
      v2->cItem = pdsa->cItem;
    }
    else
    {
      DSA_Destroy(v2);
      return 0LL;
    }
  }
  return v2;
}
