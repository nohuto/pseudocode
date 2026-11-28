/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C00E5ADC
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C00E55A0 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C00E596C (FsLibCleanupPeriodicPerfData.c)
 */

char FsLibPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v3; // esi
  unsigned int v4; // ebp
  unsigned int v5; // edi
  PVOID v6; // rax

  if ( byte_1C008FB6A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C008FB48 < qword_1C008FB38 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)dword_1C008FB2C, 0x6554744Eu);
  v3 = dword_1C008FB28 + dword_1C008FB24;
  v4 = (unsigned __int16)dword_1C008FA8C;
  qword_1C008FA90 = (__int64)PoolWithTag;
  v5 = 8 * (dword_1C008FB28 + dword_1C008FB24);
  qword_1C008FAA0 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008FAE0 = qword_1C008FAA0 + 8LL * (unsigned int)dword_1C008FB24;
  qword_1C008FAA8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008FAE8 = qword_1C008FAA8 + 8LL * (unsigned int)dword_1C008FB24;
  qword_1C008FAB0 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008FAF0 = qword_1C008FAB0 + 8LL * (unsigned int)dword_1C008FB24;
  qword_1C008FAB8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C008FAF8 = qword_1C008FAB8 + 8LL * (unsigned int)dword_1C008FB24;
  qword_1C008FAC8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(2 * v3), 0x6554744Eu);
  qword_1C008FB08 = qword_1C008FAC8 + 2LL * (unsigned int)dword_1C008FB24;
  qword_1C008FAD8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, 4LL * v4, 0x6554744Eu);
  qword_1C008FB18 = qword_1C008FAD8 + 2LL * (unsigned __int16)dword_1C008FA8C;
  v6 = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)dword_1C008FB30, 0x6554744Eu);
  qword_1C008FA98 = (__int64)v6;
  if ( !qword_1C008FA90
    || !v6
    || !qword_1C008FAA0
    || !qword_1C008FAA8
    || !qword_1C008FAB0
    || !qword_1C008FAB8
    || !qword_1C008FAC8
    || !qword_1C008FAD8 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C008FB48 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C008FB50 >= qword_1C008FB40 )
  {
    qword_1C008FB50 = PerformanceCounter.QuadPart;
    byte_1C008FB58 = 1;
  }
  return 1;
}
