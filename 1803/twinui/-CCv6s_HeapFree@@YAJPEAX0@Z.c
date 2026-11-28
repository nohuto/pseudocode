/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180042CC8
 * Callers:
 *     _DPA_MergeSort @ 0x180042C50 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1803BB380 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x1803BB470 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x1803BB700 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x1803BB9A4 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x1803BBC90 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1803BBD50 (DSA_Destroy.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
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
