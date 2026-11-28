/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C00271E4
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C0046DF0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsLockVolume @ 0x1C0135698 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0135AC0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01FA2B8 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C021C140 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0249804 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi
  int v7; // eax
  NTSTATUS v8; // edi

  v3 = (struct _FAST_MUTEX *)(a2 + 560);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
  while ( 1 )
  {
    v7 = *(_DWORD *)(a2 + 556);
    if ( (v7 & a3) == 0 )
      break;
    KeReleaseGuardedMutex(v3);
    v8 = KeWaitForSingleObject((PVOID)(a2 + 616), Executive, 0, 0, 0LL);
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 1901454LL);
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 1901454LL);
    }
    KeAcquireGuardedMutex(v3);
  }
  *(_DWORD *)(a2 + 556) = a3 | v7;
  *(_QWORD *)(a2 + 5312) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 616));
  KeReleaseGuardedMutex(v3);
}
