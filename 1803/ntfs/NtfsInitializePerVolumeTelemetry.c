/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C013F4B4
 * Callers:
 *     NtfsInitializeDevice @ 0x1C013F250 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C013E70C (FsLibInitializeTelemetryVolumeIoPerfData.c)
 *     FsLibInitializeTelemetryTimestamps @ 0x1C013E8A8 (FsLibInitializeTelemetryTimestamps.c)
 */

void *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1)
{
  char v2; // cl
  PVOID PoolWithTag; // rax
  PVOID v4; // rax
  PVOID v5; // rax
  void *result; // rax
  __int64 v7; // rdx
  unsigned __int32 v8; // ebx

  v2 = 0;
  if ( _InterlockedIncrement(&dword_1C0086A5C) > 20 )
  {
    _InterlockedDecrement(&dword_1C0086A5C);
    v2 = 1;
  }
  if ( !byte_1C0086A6A && !v2 && NtfsNumberProcessors )
  {
    if ( !FsLibInitializeTelemetryVolumeIoPerfData(
            (__int64)&TelemetryGlobalPerfContext,
            a1 + 8088,
            (*(_BYTE *)(a1 + 372) & 0x10) != 0) )
      _InterlockedDecrement(&dword_1C0086A5C);
    FsLibInitializeTelemetryTimestamps(a1 + 8088, v7, NtfsPerformanceFrequency.QuadPart);
  }
  if ( a1 == -9072 )
  {
    v8 = -1073741811;
    goto LABEL_14;
  }
  *(_DWORD *)(a1 + 9112) = 0;
  *(_DWORD *)(a1 + 9120) = 1;
  *(_QWORD *)(a1 + 9128) = 0LL;
  *(_DWORD *)(a1 + 9136) = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 9144), SynchronizationEvent, 0);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x1600uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9072) = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
LABEL_14:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 4195167LL);
    ExRaiseStatus(v8);
  }
  memset(PoolWithTag, 0, 0x1600uLL);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9176) = v4;
  memset(v4, 0, 0x68uLL);
  v5 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1F0uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9184) = v5;
  result = memset(v5, 0, 0x1F0uLL);
  *(_QWORD *)(a1 + 8544) = 0LL;
  *(_QWORD *)(a1 + 8552) = 0LL;
  *(_QWORD *)(a1 + 8560) = 0LL;
  *(_QWORD *)(a1 + 8568) = 0LL;
  *(_QWORD *)(a1 + 8576) = 0LL;
  *(_QWORD *)(a1 + 8584) = 0LL;
  *(_QWORD *)(a1 + 8592) = 0LL;
  *(_QWORD *)(a1 + 8600) = 0LL;
  *(_QWORD *)(a1 + 8608) = 0LL;
  *(_QWORD *)(a1 + 8616) = 0LL;
  *(_QWORD *)(a1 + 8280) = 0LL;
  *(_QWORD *)(a1 + 8272) = 0LL;
  return result;
}
