/*
 * XREFs of NtfsPostRequest @ 0x1C001E6BC
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001C340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsQueryViewIndex @ 0x1C015598C (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C01DAB88 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x1C001E750 (NtfsAddToWorkqueInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToNewThread @ 0x1C0055448 (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, int a3, char a4)
{
  char v5; // si
  __int64 v8; // r8
  __int64 v9; // r9

  v5 = a3;
  LOBYTE(a3) = 1;
  NtfsPrePostIrpInternal((_DWORD)StartContext, a2, a3, 0, 1);
  StartContext[3] &= ~1u;
  if ( (StartContext[1] & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v9 = 0LL;
    }
    else
    {
      LOBYTE(v9) = 1;
      if ( v5 )
      {
        LOBYTE(v8) = 1;
LABEL_5:
        NtfsAddToWorkqueInternal(StartContext, a2, v8, v9);
        goto LABEL_6;
      }
    }
    v8 = 0LL;
    goto LABEL_5;
  }
  NtfsAddToNewThread(StartContext);
LABEL_6:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2425455LL);
  return 259LL;
}
