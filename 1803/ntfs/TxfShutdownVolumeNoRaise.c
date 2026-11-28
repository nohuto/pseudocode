/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x1C01F6938
 * Callers:
 *     NtfsShutdownVolume @ 0x1C01F6780 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C0128604 (TxfShutdownVolume.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 252));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  }
  TxfShutdownVolume(a1, a2, 0LL, a4, 0LL);
  if ( a3 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
  }
}
