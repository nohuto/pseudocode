/*
 * XREFs of DSA_DestroyCallback @ 0x1801EFAD0
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1801E5A2C (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801E8FD0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1801EF5B0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     DSA_EnumCallback @ 0x1801EFB30 (DSA_EnumCallback.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  HANDLE v4; // rax
  HANDLE ProcessHeap; // rax

  if ( pfnCB )
    DSA_EnumCallback(hdsa, pfnCB, pData);
  if ( hdsa )
  {
    if ( !*((_QWORD *)hdsa + 1) || (v4 = GetProcessHeap(), (int)CCv6s_HeapFree(v4, *((void **)hdsa + 1)) >= 0) )
    {
      ProcessHeap = GetProcessHeap();
      CCv6s_HeapFree(ProcessHeap, hdsa);
    }
  }
}
