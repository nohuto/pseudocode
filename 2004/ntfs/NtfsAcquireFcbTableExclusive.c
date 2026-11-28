/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C01501A8
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00077C0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
}
