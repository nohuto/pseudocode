/*
 * XREFs of _DSA_MergeSort @ 0x180030CB0
 * Callers:
 *     DSA_Sort @ 0x180030C30 (DSA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180030D44 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DSA_MergeSort2 @ 0x180030D78 (_DSA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z @ 0x180030E80 (--$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_MergeSort(unsigned int *a1)
{
  unsigned int v2; // edi
  unsigned int ProcessHeap; // eax
  void **v4; // rsi
  HANDLE v5; // rax

  v2 = 1;
  if ( *a1 )
  {
    ProcessHeap = (unsigned int)GetProcessHeap();
    v4 = (void **)(a1 + 10);
    if ( (int)CCv6s_HeapAllocArray<void>(ProcessHeap, (int)*a1 % 2, a1[4], (int)*a1 / 2, (__int64)(a1 + 10)) < 0 )
    {
      *v4 = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2(a1, 0LL, *a1);
      v5 = GetProcessHeap();
      CCv6s_HeapFree(v5, *v4);
    }
  }
  return v2;
}
