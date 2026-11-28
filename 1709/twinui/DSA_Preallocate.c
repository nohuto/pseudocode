/*
 * XREFs of DSA_Preallocate @ 0x18009E3E8
 * Callers:
 *     DSA_Clone @ 0x18009E300 (DSA_Clone.c)
 *     DSA_InsertItem @ 0x18009E380 (DSA_InsertItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_Preallocate(_DSA *pdsa, int iNumberToAdd)
{
  unsigned int v2; // ebx
  int v4; // edi
  unsigned int cItemAlloc; // ecx
  unsigned int v6; // ecx
  HANDLE ProcessHeap; // r10
  void *aItem; // r8
  unsigned __int128 v9; // rax
  void *v10; // rax
  unsigned int cItemGrow; // edi
  bool v12; // cc

  v2 = 0;
  if ( iNumberToAdd < 0 )
    return 0LL;
  v4 = iNumberToAdd + pdsa->cItem;
  if ( v4 < 0 )
    return 0LL;
  cItemAlloc = pdsa->cItemAlloc;
  if ( v4 <= cItemAlloc )
    return 1LL;
  v6 = pdsa->cItemGrow + cItemAlloc;
  if ( v4 <= v6 )
    v4 = v6;
  if ( v4 <= 0 || v4 >= 0x7FFFFFFF / pdsa->cbItem )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  aItem = pdsa->aItem;
  v9 = pdsa->cbItem * (unsigned __int128)(unsigned __int64)v4;
  if ( is_mul_ok(pdsa->cbItem, v4) )
  {
    v10 = aItem
        ? HeapReAlloc(ProcessHeap, DWORD2(v9), aItem, pdsa->cbItem * (__int64)v4)
        : HeapAlloc(ProcessHeap, DWORD2(v9), pdsa->cbItem * (__int64)v4);
    if ( v10 )
    {
      pdsa->cItemAlloc = v4;
      v2 = 1;
      cItemGrow = (unsigned int)v4 >> 2;
      v12 = pdsa->cItemGrow <= cItemGrow;
      pdsa->aItem = v10;
      if ( !v12 )
        cItemGrow = pdsa->cItemGrow;
      pdsa->cItemGrow = cItemGrow;
    }
  }
  return v2;
}
