/*
 * XREFs of NtfsPostRequest @ 0x1C002238C
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000BB70 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsCommonSetEa @ 0x1C00F7180 (NtfsCommonSetEa.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1C0118C30 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 *     NtfsQueryViewIndex @ 0x1C019B3E8 (NtfsQueryViewIndex.c)
 *     NtfsCommonSetQuota @ 0x1C0236DE0 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00089B8 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0022418 (NtfsAddToWorkqueInternal.c)
 *     NtfsAddToNewThread @ 0x1C005F1DC (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, char a3, char a4)
{
  __int64 v8; // r8
  __int64 v9; // r9

  NtfsPrePostIrpInternal((__int64)StartContext, a2, 1, 0, 1);
  StartContext[4] &= ~1u;
  if ( (StartContext[1] & 0x4000000) != 0 )
  {
    NtfsAddToNewThread(StartContext);
    return 259LL;
  }
  if ( a4 )
  {
    v9 = 0LL;
    goto LABEL_8;
  }
  LOBYTE(v9) = 1;
  if ( !a3 )
  {
LABEL_8:
    v8 = 0LL;
    goto LABEL_5;
  }
  LOBYTE(v8) = 1;
LABEL_5:
  NtfsAddToWorkqueInternal(StartContext, a2, v8, v9);
  return 259LL;
}
