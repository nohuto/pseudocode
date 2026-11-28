/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180057840
 * Callers:
 *     _DPA_MergeSort @ 0x180056DC0 (_DPA_MergeSort.c)
 *     _DSA_MergeSort @ 0x1800577B8 (_DSA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1804B3900 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
