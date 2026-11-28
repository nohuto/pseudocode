/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1C0117A20
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028940 (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002A018 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C004A0D8 (NtfsConstructFilePath.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableShared(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockSharedEx(a2 + 640, 0LL);
}
