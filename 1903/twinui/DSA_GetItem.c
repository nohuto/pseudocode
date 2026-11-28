/*
 * XREFs of DSA_GetItem @ 0x180035530
 * Callers:
 *     ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x1800408A0 (-GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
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
