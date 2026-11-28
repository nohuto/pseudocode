/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1C01306C0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C001D704 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028230 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002CD80 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C004DA30 (NtfsConstructFilePath.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableShared(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockSharedEx(a2 + 656, 0LL);
}
