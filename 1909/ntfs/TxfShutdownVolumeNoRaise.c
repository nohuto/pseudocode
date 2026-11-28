/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x1C02284A8
 * Callers:
 *     NtfsShutdownVolume @ 0x1C02282B0 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C0153D8C (TxfShutdownVolume.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  }
  TxfShutdownVolume(a1, a2, 0LL, a4, 0LL);
  if ( a3 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
  }
}
