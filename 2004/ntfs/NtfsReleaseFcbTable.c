/*
 * XREFs of NtfsReleaseFcbTable @ 0x1C0149AC0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00077C0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00122E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D310 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C004D8A0 (NtfsConstructFilePath.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseFcbTable(__int64 a1, __int64 a2)
{
  return ExReleasePushLockEx(a2 + 656, 0LL);
}
