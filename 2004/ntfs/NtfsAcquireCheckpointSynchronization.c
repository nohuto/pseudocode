/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004AFE4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E764 (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 *     NtfsCommonPnp @ 0x1C0161D5C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0168720 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0168B38 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0230C48 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C02512A4 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02514C8 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C027F424 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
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
      __debugbreak();
    }
    KeAcquireGuardedMutex(v3);
  }
  *(_DWORD *)(a2 + 572) = a3 | v7;
  *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 632));
  KeReleaseGuardedMutex(v3);
}
