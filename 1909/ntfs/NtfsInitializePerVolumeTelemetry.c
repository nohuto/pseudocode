/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C015E3B4
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015E140 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     FsLibTelemetryInitIoFailureTable @ 0x1C015E51C (FsLibTelemetryInitIoFailureTable.c)
 *     FsLibInitializeTelemetryTimestamps @ 0x1C015E5A8 (FsLibInitializeTelemetryTimestamps.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C015E628 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 */

void *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1)
{
  char v2; // cl
  __int64 v3; // r8
  __int64 v4; // rdx
  int inited; // eax
  NTSTATUS v6; // edi
  PVOID PoolWithTag; // rax
  PVOID v8; // rax
  void *result; // rax

  v2 = 0;
  if ( _InterlockedIncrement(&dword_1C008EA3C) > 20 )
  {
    _InterlockedDecrement(&dword_1C008EA3C);
    v2 = 1;
  }
  if ( !byte_1C008EA4A && !v2 && NtfsNumberProcessors )
  {
    v3 = *(_DWORD *)(a1 + 380) >> 4;
    LOWORD(v3) = (*(_DWORD *)(a1 + 380) & 0x10) != 0;
    if ( !(unsigned __int8)FsLibInitializeTelemetryVolumeIoPerfData(&TelemetryGlobalPerfContext, a1 + 8376, v3) )
      _InterlockedDecrement(&dword_1C008EA3C);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibInitializeTelemetryTimestamps)(
      a1 + 8376,
      v4,
      (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart);
  }
  inited = FsLibTelemetryInitIoFailureTable(a1 + 9360);
  v6 = inited;
  if ( inited < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)inited, 4195170LL);
    ExRaiseStatus(v6);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9464) = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v8 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1F0uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9472) = v8;
  result = memset(v8, 0, 0x1F0uLL);
  *(_QWORD *)(a1 + 8832) = 0LL;
  *(_QWORD *)(a1 + 8840) = 0LL;
  *(_QWORD *)(a1 + 8848) = 0LL;
  *(_QWORD *)(a1 + 8856) = 0LL;
  *(_QWORD *)(a1 + 8864) = 0LL;
  *(_QWORD *)(a1 + 8872) = 0LL;
  *(_QWORD *)(a1 + 8880) = 0LL;
  *(_QWORD *)(a1 + 8888) = 0LL;
  *(_QWORD *)(a1 + 8896) = 0LL;
  *(_QWORD *)(a1 + 8904) = 0LL;
  *(_QWORD *)(a1 + 8568) = 0LL;
  *(_QWORD *)(a1 + 8560) = 0LL;
  return result;
}
