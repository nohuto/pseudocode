/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C011D998
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C011DC00 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C011D828 (FsLibCleanupPeriodicPerfData.c)
 */

char FsLibPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v3; // esi
  unsigned int v4; // ebp
  unsigned int v5; // edi
  PVOID v6; // rax

  if ( byte_1C008EA4A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C008EA28 < qword_1C008EA18 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)qword_1C008EA0C, 0x6554744Eu);
  v3 = HIDWORD(qword_1C008EA04) + qword_1C008EA04;
  v4 = (unsigned __int16)dword_1C008E96C;
  qword_1C008E970 = (__int64)PoolWithTag;
  v5 = 8 * (HIDWORD(qword_1C008EA04) + qword_1C008EA04);
  qword_1C008E980 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008E9C0 = qword_1C008E980 + 8LL * (unsigned int)qword_1C008EA04;
  qword_1C008E988 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008E9C8 = qword_1C008E988 + 8LL * (unsigned int)qword_1C008EA04;
  qword_1C008E990 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008E9D0 = qword_1C008E990 + 8LL * (unsigned int)qword_1C008EA04;
  qword_1C008E998 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008E9D8 = qword_1C008E998 + 8LL * (unsigned int)qword_1C008EA04;
  qword_1C008E9A8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(2 * v3), 0x6554744Eu);
  qword_1C008E9E8 = qword_1C008E9A8 + 2LL * (unsigned int)qword_1C008EA04;
  qword_1C008E9B8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, 4LL * v4, 0x6554744Eu);
  qword_1C008E9F8 = qword_1C008E9B8 + 2LL * (unsigned __int16)dword_1C008E96C;
  v6 = ExAllocatePoolWithTag(PagedPoolCacheAligned, HIDWORD(qword_1C008EA0C), 0x6554744Eu);
  qword_1C008E978 = (__int64)v6;
  if ( !qword_1C008E970
    || !v6
    || !qword_1C008E980
    || !qword_1C008E988
    || !qword_1C008E990
    || !qword_1C008E998
    || !qword_1C008E9A8
    || !qword_1C008E9B8 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C008EA28 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C008EA30 >= qword_1C008EA20 )
  {
    qword_1C008EA30 = PerformanceCounter.QuadPart;
    byte_1C008EA38 = 1;
  }
  return 1;
}
