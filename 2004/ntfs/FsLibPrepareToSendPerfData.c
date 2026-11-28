/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C012C4C8
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C012C730 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C012CB78 (FsLibCleanupPeriodicPerfData.c)
 */

char __fastcall FsLibPrepareToSendPerfData(__int64 a1, POOL_TYPE a2)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v6; // esi
  unsigned int v7; // ebp
  unsigned int v8; // edi
  PVOID v9; // rax

  if ( byte_1C0094A0A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C00949E8 < qword_1C00949D8 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(a2, (unsigned int)qword_1C00949CC, 0x6554744Eu);
  v6 = HIDWORD(qword_1C00949C4) + qword_1C00949C4;
  v7 = (unsigned __int16)dword_1C009492C;
  qword_1C0094930 = (__int64)PoolWithTag;
  v8 = 8 * (HIDWORD(qword_1C00949C4) + qword_1C00949C4);
  qword_1C0094940 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0094980 = qword_1C0094940 + 8LL * (unsigned int)qword_1C00949C4;
  qword_1C0094948 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0094988 = qword_1C0094948 + 8LL * (unsigned int)qword_1C00949C4;
  qword_1C0094950 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0094990 = qword_1C0094950 + 8LL * (unsigned int)qword_1C00949C4;
  qword_1C0094958 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0094998 = qword_1C0094958 + 8LL * (unsigned int)qword_1C00949C4;
  qword_1C0094968 = (__int64)ExAllocatePoolWithTag(a2, (unsigned int)(2 * v6), 0x6554744Eu);
  qword_1C00949A8 = qword_1C0094968 + 2LL * (unsigned int)qword_1C00949C4;
  qword_1C0094978 = (__int64)ExAllocatePoolWithTag(a2, 4LL * v7, 0x6554744Eu);
  qword_1C00949B8 = qword_1C0094978 + 2LL * (unsigned __int16)dword_1C009492C;
  v9 = ExAllocatePoolWithTag(a2, HIDWORD(qword_1C00949CC), 0x6554744Eu);
  qword_1C0094938 = (__int64)v9;
  if ( !qword_1C0094930
    || !v9
    || !qword_1C0094940
    || !qword_1C0094948
    || !qword_1C0094950
    || !qword_1C0094958
    || !qword_1C0094968
    || !qword_1C0094978 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C00949E8 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C00949F0 >= qword_1C00949E0 )
  {
    qword_1C00949F0 = PerformanceCounter.QuadPart;
    byte_1C00949F8 = 1;
  }
  return 1;
}
