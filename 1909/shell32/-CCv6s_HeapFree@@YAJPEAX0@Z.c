/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180031050
 * Callers:
 *     DPA_DeleteAllPtrs @ 0x180017440 (DPA_DeleteAllPtrs.c)
 *     _DPA_MergeSort @ 0x1800305E8 (_DPA_MergeSort.c)
 *     _DSA_MergeSort @ 0x180030F48 (_DSA_MergeSort.c)
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError(0LL);
  return v3;
}
