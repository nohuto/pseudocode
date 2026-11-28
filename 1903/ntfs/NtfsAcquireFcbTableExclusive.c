/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C00EF7D0
 * Callers:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002925C (NtfsFlushLsnStreamsReal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 648, 0LL);
}
