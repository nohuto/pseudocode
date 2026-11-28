/*
 * XREFs of NtfsInsertHashEntry @ 0x1C00AE4E8
 * Callers:
 *     NtfsInsertPrefixHashEntry @ 0x1C00AE61C (NtfsInsertPrefixHashEntry.c)
 * Callees:
 *     NtfsAcquireHashBucketExclusive @ 0x1C0031308 (NtfsAcquireHashBucketExclusive.c)
 *     NtfsReleaseHashBucket @ 0x1C0031388 (NtfsReleaseHashBucket.c)
 *     WPP_SF_qDdqZ @ 0x1C00313C8 (WPP_SF_qDdqZ.c)
 *     NtfsExpandHashTable @ 0x1C00ADA6C (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(unsigned int *a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  unsigned int v6; // edi
  unsigned __int64 v7; // r9

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  if ( a1[2] == 1 )
  {
    ExReleasePushLockEx(a1 + 4, 0LL);
    ExAcquirePushLockExclusiveEx(a1 + 4, 0LL);
    if ( a1[2] == 1 )
      NtfsExpandHashTable(a1);
  }
  v5 = *(_DWORD *)(a3 + 16);
  v6 = v5 & (*a1 - 1);
  if ( v6 < a1[1] )
    v6 = v5 & (2 * *a1 - 1);
  NtfsAcquireHashBucketExclusive((__int64)a1, v6);
  v7 = (unsigned __int64)v6 >> 10;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a1[2 * v7 + 6] + 16LL * (v6 & 0x3FF));
  *(_QWORD *)(*(_QWORD *)&a1[2 * v7 + 6] + 16LL * (v6 & 0x3FF)) = a3;
  NtfsReleaseHashBucket((__int64)a1, v6);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
