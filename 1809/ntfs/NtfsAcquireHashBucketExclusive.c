/*
 * XREFs of NtfsAcquireHashBucketExclusive @ 0x1C0031308
 * Callers:
 *     NtfsInsertHashEntry @ 0x1C00AE4E8 (NtfsInsertHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireHashBucketExclusive(__int64 a1, unsigned int a2)
{
  return ExAcquirePushLockExclusiveEx(
           *(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 10) + 24) + 16LL * (a2 & 0x3FF) + 8,
           0LL);
}
