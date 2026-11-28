/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C0028B28
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B174 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E8F4 (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsCommonPnp @ 0x1C0162D7C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164738 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0164B50 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0231D08 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C0252524 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252748 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C02806A4 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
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
