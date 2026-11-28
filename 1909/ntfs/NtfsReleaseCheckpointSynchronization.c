/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x1C00021F8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0048318 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059948 (NtfsVerifyVolumeRequest.c)
 *     NtfsTrimUsnJournal @ 0x1C00B7C5C (NtfsTrimUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsLockVolume @ 0x1C01511B0 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01515D8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0151A44 (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C0176ED0 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C018B2F4 (NtfsDeleteUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C020C740 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C02282B0 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02284A8 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0254C08 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi

  v3 = (struct _FAST_MUTEX *)(a2 + 568);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
  *(_QWORD *)(a2 + 5328) = 0LL;
  *(_DWORD *)(a2 + 564) &= ~a3;
  KeSetEvent((PRKEVENT)(a2 + 624), 0, 0);
  KeReleaseGuardedMutex(v3);
}
