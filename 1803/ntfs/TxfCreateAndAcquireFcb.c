/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C013B944
 * Callers:
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0129B4C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0200924 (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0216F08 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0217064 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 */

__int64 __fastcall TxfCreateAndAcquireFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        char a4,
        char a5,
        _BYTE *a6)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v10; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v10 = 1;
  v11 = 0LL;
  v7 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), a2, a3, a4 != 0 ? 34 : 32, &v10);
  v11 = v7;
  if ( !NtfsAcquireExclusiveFcb(a1, v7, 0LL, a5 != 0 ? 3 : 1) && a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2659980LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2659980LL);
  }
  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
  v8 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 30) )
        NtfsReleaseSharedResources(a1);
    }
  }
  if ( a6 )
    *a6 = 1;
  return v8;
}
