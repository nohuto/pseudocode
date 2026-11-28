/*
 * XREFs of _DSA_MergeSort @ 0x180481674
 * Callers:
 *     DSA_Sort @ 0x180481960 (DSA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180022A48 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z @ 0x180481464 (--$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z.c)
 *     _DSA_MergeSort2 @ 0x180481570 (_DSA_MergeSort2.c)
 */

__int64 __fastcall DSA_MergeSort(DSA_SORTPARAMS *psp)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // rax
  void **p_rgTemp; // rsi
  HANDLE v5; // rax

  v2 = 1;
  if ( psp->cItems )
  {
    ProcessHeap = GetProcessHeap();
    p_rgTemp = &psp->rgTemp;
    if ( (int)CCv6s_HeapAllocArray<void>(ProcessHeap, psp->cItems % 2, psp->cbItem, psp->cItems / 2, &psp->rgTemp) < 0 )
    {
      *p_rgTemp = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2(psp, 0, psp->cItems);
      v5 = GetProcessHeap();
      CCv6s_HeapFree(v5, *p_rgTemp);
    }
  }
  return v2;
}
