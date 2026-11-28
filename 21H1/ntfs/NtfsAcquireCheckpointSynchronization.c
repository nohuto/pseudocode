/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C0029018
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B744 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005EEC4 (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 *     NtfsCommonPnp @ 0x1C0161DFC (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0167FC8 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01683E0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168834 (NtfsDismountVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016FDD0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0232558 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C0252BB4 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252DD8 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0280BFC (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi
  int v7; // eax
  NTSTATUS v8; // ebx

  v3 = (struct _FAST_MUTEX *)(a2 + 576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  while ( 1 )
  {
    v7 = *(_DWORD *)(a2 + 572);
    if ( (v7 & a3) == 0 )
      break;
    KeReleaseGuardedMutex(v3);
    v8 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741802
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 1901457LL);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 1901457LL);
    }
    KeAcquireGuardedMutex(v3);
  }
  *(_DWORD *)(a2 + 572) = a3 | v7;
  *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 632));
  KeReleaseGuardedMutex(v3);
}
