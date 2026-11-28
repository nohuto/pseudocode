/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C0136F78
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001D704 (NtfsFlushLsnStreamsReal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
}
