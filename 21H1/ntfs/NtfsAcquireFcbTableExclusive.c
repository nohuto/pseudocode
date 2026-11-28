/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C0120548
 * Callers:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014E30 (NtfsTeardownFromLcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0022060 (NtfsFlushLsnStreamsReal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
}
