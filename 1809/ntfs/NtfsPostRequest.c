/*
 * XREFs of NtfsPostRequest @ 0x1C001B298
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0013648 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0023CB8 (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToNewThread @ 0x1C005A368 (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, char a3, char a4)
{
  __int64 v8; // r8
  __int64 v9; // r9

  NtfsPrePostIrpInternal((__int64)StartContext, a2, 1, 0, 1);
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
      if ( a3 )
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
