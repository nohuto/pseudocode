/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180038EC0
 * Callers:
 *     _DPA_MergeSort @ 0x180038E38 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1804207A0 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x1804209E0 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x180420CD0 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180420E90 (DSA_DeleteAllItems.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *hHeap, void *pv)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(hHeap, 0, pv);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
