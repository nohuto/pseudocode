/*
 * XREFs of DSA_GetItem @ 0x1800AA130
 * Callers:
 *     ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x180058D60 (-GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

__int64 __fastcall DSA_GetItem(_DSA *hdsa, int index, void *pitem)
{
  __int64 result; // rax

  result = 0LL;
  if ( hdsa && index >= 0 && index < hdsa->cItem )
  {
    memcpy_0(pitem, (char *)hdsa->aItem + hdsa->cbItem * index, hdsa->cbItem);
    return 1LL;
  }
  return result;
}
