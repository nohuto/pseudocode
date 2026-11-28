/*
 * XREFs of DSA_Preallocate @ 0x18001EFE0
 * Callers:
 *     DSA_Clone @ 0x18001EF60 (DSA_Clone.c)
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
  unsigned int cItemGrow; // eax
  unsigned int v12; // edi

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
      pdsa->aItem = v10;
      v2 = 1;
      cItemGrow = pdsa->cItemGrow;
      pdsa->cItemAlloc = v4;
      v12 = (unsigned int)v4 >> 2;
      if ( cItemGrow <= v12 )
        cItemGrow = v12;
      pdsa->cItemGrow = cItemGrow;
    }
  }
  return v2;
}
