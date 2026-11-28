/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C01165B8
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C01160D0 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C0116484 (FsLibCleanupPeriodicPerfData.c)
 */

char FsLibPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v3; // esi
  int v4; // ebp
  unsigned int v5; // edi
  PVOID v6; // rax

  if ( byte_1C0086A6A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C0086A48 < qword_1C0086A38 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)NumberOfBytes, 0x6554744Eu);
  v3 = dword_1C0086A28 + dword_1C0086A24;
  v4 = (unsigned __int16)dword_1C008698C;
  qword_1C0086990 = (__int64)PoolWithTag;
  v5 = 8 * (dword_1C0086A28 + dword_1C0086A24);
  qword_1C00869A0 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00869E0 = qword_1C00869A0 + 8LL * (unsigned int)dword_1C0086A24;
  qword_1C00869A8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00869E8 = qword_1C00869A8 + 8LL * (unsigned int)dword_1C0086A24;
  qword_1C00869B0 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00869F0 = qword_1C00869B0 + 8LL * (unsigned int)dword_1C0086A24;
  qword_1C00869B8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00869F8 = qword_1C00869B8 + 8LL * (unsigned int)dword_1C0086A24;
  qword_1C00869C8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(2 * v3), 0x6554744Eu);
  qword_1C0086A08 = qword_1C00869C8 + 2LL * (unsigned int)dword_1C0086A24;
  qword_1C00869D8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(4 * v4), 0x6554744Eu);
  qword_1C0086A18 = qword_1C00869D8 + 2LL * (unsigned __int16)dword_1C008698C;
  v6 = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)dword_1C0086A30, 0x6554744Eu);
  qword_1C0086998 = (__int64)v6;
  if ( !qword_1C0086990
    || !v6
    || !qword_1C00869A0
    || !qword_1C00869A8
    || !qword_1C00869B0
    || !qword_1C00869B8
    || !qword_1C00869C8
    || !qword_1C00869D8 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C0086A48 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C0086A50 >= qword_1C0086A40 )
  {
    qword_1C0086A50 = PerformanceCounter.QuadPart;
    byte_1C0086A58 = 1;
  }
  return 1;
}
