/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C0112504
 * Callers:
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0111E60 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0113654 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234204 (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C024BCB8 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C024BE14 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall TxfCreateAndAcquireFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        char a4,
        char a5,
        _BYTE *a6)
{
  __int64 Fcb; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF
  int v12[2]; // [rsp+40h] [rbp-18h]

  LODWORD(v11) = 1;
  *(_QWORD *)v12 = 0LL;
  Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), a2, a3, a4 != 0 ? 34 : 32, (int *)&v11);
  *(_QWORD *)v12 = Fcb;
  if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, a5 != 0 ? 3 : 1) && a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2660035LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2660035LL);
  }
  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
  v8 = *(_QWORD *)v12;
  if ( (*(_DWORD *)(*(_QWORD *)v12 + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(__int64 *)v12, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v8);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1, v9);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( a6 )
    *a6 = 1;
  return v8;
}
