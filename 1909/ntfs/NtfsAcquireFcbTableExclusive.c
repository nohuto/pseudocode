/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C00CA500
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C190 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028DCC (NtfsFlushLsnStreamsReal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 648, 0LL);
}
