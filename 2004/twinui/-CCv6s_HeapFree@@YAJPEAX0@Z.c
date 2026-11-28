/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18008B160
 * Callers:
 *     _DPA_MergeSort @ 0x18008B0D8 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1803EC410 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x1803EC520 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x1803EC660 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x1803EC954 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x1803ECB10 (DSA_DeleteAllItems.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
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
