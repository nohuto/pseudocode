/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1C0119BB0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C0022060 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00288A0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D8E0 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C004E000 (NtfsConstructFilePath.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableShared(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockSharedEx(a2 + 656, 0LL);
}
