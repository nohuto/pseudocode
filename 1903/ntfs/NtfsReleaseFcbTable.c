/*
 * XREFs of NtfsReleaseFcbTable @ 0x1C0145EF0
 * Callers:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0026248 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00262D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002925C (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0046AA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C004A538 (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseFcbTable(__int64 a1, __int64 a2)
{
  return ExReleasePushLockEx(a2 + 648, 0LL);
}
