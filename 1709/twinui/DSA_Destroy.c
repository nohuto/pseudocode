/*
 * XREFs of DSA_Destroy @ 0x1800A77A0
 * Callers:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x180058DA0 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     DSA_Clone @ 0x18009E300 (DSA_Clone.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x180161160 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18047D558 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_DestroyCallback @ 0x1804818D0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

_BOOL8 __fastcall DSA_Destroy(_DSA *pdsa)
{
  HRESULT Error; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax

  Error = 0;
  if ( !pdsa )
    return 1LL;
  if ( pdsa->aItem )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, pdsa->aItem) && ResultFromKnownLastError() < 0 )
      return 0LL;
  }
  v4 = GetProcessHeap();
  if ( !HeapFree(v4, 0, pdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
