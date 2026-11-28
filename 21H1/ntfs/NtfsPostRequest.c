/*
 * XREFs of NtfsPostRequest @ 0x1C00084BC
 * Callers:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000A580 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 *     NtfsCommonSetQuota @ 0x1C0237630 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x1C0008548 (NtfsAddToWorkqueInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C001DA58 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToNewThread @ 0x1C005F7AC (NtfsAddToNewThread.c)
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
  if ( !v5 )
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
