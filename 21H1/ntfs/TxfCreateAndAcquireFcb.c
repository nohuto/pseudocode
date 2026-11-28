/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C0170B68
 * Callers:
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C017036C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0260340 (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0277B78 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0277CC0 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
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
  v7 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), a2, a3, a4 != 0 ? 34 : 32, &v10);
  v11 = v7;
  if ( !NtfsAcquireExclusiveFcb(a1, v7, 0LL, a5 != 0 ? 3 : 1) && a5 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2660070LL);
  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  v8 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( a6 )
    *a6 = 1;
  return v8;
}
