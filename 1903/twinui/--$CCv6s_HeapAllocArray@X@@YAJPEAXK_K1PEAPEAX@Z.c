/*
 * XREFs of ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z @ 0x180420A8C
 * Callers:
 *     _DSA_MergeSort @ 0x180420CD0 (_DSA_MergeSort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCv6s_HeapAllocArray<void>(
        void *hHeap,
        unsigned int cbt,
        unsigned __int64 ct,
        unsigned __int64 prgt,
        void **hHeap_0)
{
  unsigned int v5; // ebx
  void *v6; // rax

  v5 = 0;
  *hHeap_0 = 0LL;
  if ( is_mul_ok(ct, prgt) )
  {
    v6 = HeapAlloc(hHeap, 8u, ct * prgt);
    if ( v6 )
      *hHeap_0 = v6;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v5;
}
