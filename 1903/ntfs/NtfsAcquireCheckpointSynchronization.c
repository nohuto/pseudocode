/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C002D980
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059F08 (NtfsVerifyVolumeRequest.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     NtfsLockVolume @ 0x1C014FD00 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0150128 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C0175850 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C0189E44 (NtfsDeleteUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C020CEB0 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C0228A20 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0228C18 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0255240 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi
  int v7; // eax
  NTSTATUS v8; // edi

  v3 = (struct _FAST_MUTEX *)(a2 + 568);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
  while ( 1 )
  {
    v7 = *(_DWORD *)(a2 + 564);
    if ( (v7 & a3) == 0 )
      break;
    KeReleaseGuardedMutex(v3);
    v8 = KeWaitForSingleObject((PVOID)(a2 + 624), Executive, 0, 0, 0LL);
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 1901453LL);
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 1901453LL);
    }
    KeAcquireGuardedMutex(v3);
  }
  *(_DWORD *)(a2 + 564) = a3 | v7;
  *(_QWORD *)(a2 + 5328) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 624));
  KeReleaseGuardedMutex(v3);
}
