/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C0162790
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0162520 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     FsLibTelemetryInitIoFailureTable @ 0x1C0162914 (FsLibTelemetryInitIoFailureTable.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C0184528 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 *     FsLibInitializeTelemetryTimestamps @ 0x1C0184F54 (FsLibInitializeTelemetryTimestamps.c)
 */

void *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1)
{
  char v2; // cl
  int inited; // eax
  NTSTATUS v4; // edi
  PVOID PoolWithTag; // rax
  PVOID v6; // rax
  void *result; // rax
  __int64 v8; // r8
  __int64 v9; // rdx

  v2 = 0;
  if ( _InterlockedIncrement(&dword_1C008FB5C) > 20 )
  {
    _InterlockedDecrement(&dword_1C008FB5C);
    v2 = 1;
  }
  if ( !byte_1C008FB6A && !v2 && NtfsNumberProcessors )
  {
    v8 = *(_DWORD *)(a1 + 372) >> 4;
    LOWORD(v8) = (*(_DWORD *)(a1 + 372) & 0x10) != 0;
    if ( !(unsigned __int8)FsLibInitializeTelemetryVolumeIoPerfData(&TelemetryGlobalPerfContext, a1 + 8368, v8) )
      _InterlockedDecrement(&dword_1C008FB5C);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibInitializeTelemetryTimestamps)(
      a1 + 8368,
      v9,
      (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart);
  }
  inited = FsLibTelemetryInitIoFailureTable(a1 + 9352);
  v4 = inited;
  if ( inited < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)inited, 4195168LL);
    ExRaiseStatus(v4);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9456) = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v6 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1F0uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9464) = v6;
  result = memset(v6, 0, 0x1F0uLL);
  *(_QWORD *)(a1 + 8824) = 0LL;
  *(_QWORD *)(a1 + 8832) = 0LL;
  *(_QWORD *)(a1 + 8840) = 0LL;
  *(_QWORD *)(a1 + 8848) = 0LL;
  *(_QWORD *)(a1 + 8856) = 0LL;
  *(_QWORD *)(a1 + 8864) = 0LL;
  *(_QWORD *)(a1 + 8872) = 0LL;
  *(_QWORD *)(a1 + 8880) = 0LL;
  *(_QWORD *)(a1 + 8888) = 0LL;
  *(_QWORD *)(a1 + 8896) = 0LL;
  *(_QWORD *)(a1 + 8560) = 0LL;
  *(_QWORD *)(a1 + 8552) = 0LL;
  return result;
}
