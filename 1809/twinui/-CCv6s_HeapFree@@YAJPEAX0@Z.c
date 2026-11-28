/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180065C60
 * Callers:
 *     _DPA_MergeSort @ 0x180065BD8 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x180405960 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x180405A70 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x180405BA0 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x180405E90 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180406050 (DSA_DeleteAllItems.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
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
