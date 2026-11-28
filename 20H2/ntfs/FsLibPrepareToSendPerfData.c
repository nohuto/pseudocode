/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C01132B8
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0113520 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C0113968 (FsLibCleanupPeriodicPerfData.c)
 */

char __fastcall FsLibPrepareToSendPerfData(__int64 a1, POOL_TYPE a2)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v6; // esi
  unsigned int v7; // ebp
  unsigned int v8; // edi
  PVOID v9; // rax

  if ( byte_1C0095A0A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C00959E8 < qword_1C00959D8 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(a2, (unsigned int)qword_1C00959CC, 0x6554744Eu);
  v6 = HIDWORD(qword_1C00959C4) + qword_1C00959C4;
  v7 = (unsigned __int16)dword_1C009592C;
  qword_1C0095930 = (__int64)PoolWithTag;
  v8 = 8 * (HIDWORD(qword_1C00959C4) + qword_1C00959C4);
  qword_1C0095940 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095980 = qword_1C0095940 + 8LL * (unsigned int)qword_1C00959C4;
  qword_1C0095948 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095988 = qword_1C0095948 + 8LL * (unsigned int)qword_1C00959C4;
  qword_1C0095950 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095990 = qword_1C0095950 + 8LL * (unsigned int)qword_1C00959C4;
  qword_1C0095958 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095998 = qword_1C0095958 + 8LL * (unsigned int)qword_1C00959C4;
  qword_1C0095968 = (__int64)ExAllocatePoolWithTag(a2, (unsigned int)(2 * v6), 0x6554744Eu);
  qword_1C00959A8 = qword_1C0095968 + 2LL * (unsigned int)qword_1C00959C4;
  qword_1C0095978 = (__int64)ExAllocatePoolWithTag(a2, 4LL * v7, 0x6554744Eu);
  qword_1C00959B8 = qword_1C0095978 + 2LL * (unsigned __int16)dword_1C009592C;
  v9 = ExAllocatePoolWithTag(a2, HIDWORD(qword_1C00959CC), 0x6554744Eu);
  qword_1C0095938 = (__int64)v9;
  if ( !qword_1C0095930
    || !v9
    || !qword_1C0095940
    || !qword_1C0095948
    || !qword_1C0095950
    || !qword_1C0095958
    || !qword_1C0095968
    || !qword_1C0095978 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C00959E8 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C00959F0 >= qword_1C00959E0 )
  {
    qword_1C00959F0 = PerformanceCounter.QuadPart;
    byte_1C00959F8 = 1;
  }
  return 1;
}
