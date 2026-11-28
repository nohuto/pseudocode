/*
 * XREFs of _DSA_MaybeShrink @ 0x180481508
 * Callers:
 *     DSA_DeleteItem @ 0x180481870 (DSA_DeleteItem.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x1804814B4 (--$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z.c)
 */

void __fastcall DSA_MaybeShrink(_DSA *pdsa)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // rax
  void *aItemNew; // [rsp+40h] [rbp+8h] BYREF

  v2 = pdsa->cItemGrow + pdsa->cItem - 1 - (pdsa->cItemGrow + pdsa->cItem - 1) % pdsa->cItemGrow;
  if ( (v2 & 0x80000000) == 0 && v2 < pdsa->cItemAlloc )
  {
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapReallocArray<void>(
                ProcessHeap,
                (unsigned int)&aItemNew,
                pdsa->aItem,
                pdsa->cbItem,
                v2,
                &aItemNew) >= 0 )
      pdsa->aItem = aItemNew;
    pdsa->cItemAlloc = v2;
  }
}
