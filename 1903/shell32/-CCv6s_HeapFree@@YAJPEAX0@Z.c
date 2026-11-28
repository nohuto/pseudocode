/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18004AC80
 * Callers:
 *     DPA_DeleteAllPtrs @ 0x180022AD0 (DPA_DeleteAllPtrs.c)
 *     _DSA_MergeSort @ 0x18004AB78 (_DSA_MergeSort.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x18004AEB0 (Str_SetPtrW.c)
 *     _DPA_MergeSort @ 0x1800993A8 (_DPA_MergeSort.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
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
