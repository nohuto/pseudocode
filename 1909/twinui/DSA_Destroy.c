/*
 * XREFs of DSA_Destroy @ 0x180074FE0
 * Callers:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x180067FD0 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     DSA_Clone @ 0x1800685F0 (DSA_Clone.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802BDA24 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1804215C0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_DestroyCallback @ 0x180426140 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax

  Error = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v4 = GetProcessHeap();
  if ( !HeapFree(v4, 0, hdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
