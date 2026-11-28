/*
 * XREFs of NtfsPostRequest @ 0x1C0019BBC
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0011340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsQueryViewIndex @ 0x1C0175BD8 (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C020E710 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0011E6C (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C00120A0 (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToNewThread @ 0x1C005A24C (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, _IRP *a2, char a3, char a4)
{
  char v8; // r9
  char v9; // r8

  NtfsPrePostIrpInternal((__int64)StartContext, (__int64)a2, 1, 0, 1);
  StartContext[4] &= ~1u;
  if ( (StartContext[1] & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v8 = 0;
    }
    else
    {
      v8 = 1;
      if ( a3 )
      {
        v9 = 1;
LABEL_5:
        NtfsAddToWorkqueInternal((__int64)StartContext, a2, v9, v8);
        goto LABEL_6;
      }
    }
    v9 = 0;
    goto LABEL_5;
  }
  NtfsAddToNewThread(StartContext);
LABEL_6:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2425455LL);
  return 259LL;
}
