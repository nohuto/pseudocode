/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C00FA858
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0025944 (NtfsFlushLsnStreamsReal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 640, 0LL);
}
