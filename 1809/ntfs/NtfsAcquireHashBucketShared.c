/*
 * XREFs of NtfsAcquireHashBucketShared @ 0x1C0031348
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00ADB80 (NtfsFindPrefixHashEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireHashBucketShared(__int64 a1, unsigned int a2)
{
  return ExAcquirePushLockSharedEx(
           *(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 10) + 24) + 16LL * (a2 & 0x3FF) + 8,
           0LL);
}
