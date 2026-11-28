/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C0192674
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01923FC (NtfsInitializeDevice.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 *     FsLibTelemetryInitDeleteFileTable @ 0x1C01927FC (FsLibTelemetryInitDeleteFileTable.c)
 *     FsLibTelemetryInitIoFailureTable @ 0x1C0192894 (FsLibTelemetryInitIoFailureTable.c)
 *     FsLibInitializeTelemetryTimestamps @ 0x1C0192924 (FsLibInitializeTelemetryTimestamps.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C01929AC (FsLibInitializeTelemetryVolumeIoPerfData.c)
 */

void *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // cl
  int v6; // r8d
  __int64 v7; // rdx
  PVOID PoolWithTag; // rax
  PVOID v9; // rax
  void *result; // rax

  v5 = 0;
  HIWORD(v6) = 0;
  if ( _InterlockedIncrement(&dword_1C00949FC) > 20 )
  {
    _InterlockedDecrement(&dword_1C00949FC);
    v5 = 1;
  }
  if ( !byte_1C0094A0A && !v5 && NtfsNumberProcessors )
  {
    LOWORD(v6) = (*(_DWORD *)(a1 + 380) >> 4) & 1;
    if ( !(unsigned __int8)FsLibInitializeTelemetryVolumeIoPerfData(
                             (unsigned int)&TelemetryGlobalPerfContext,
                             (int)a1 + 8496,
                             v6,
                             a4,
                             dword_1C009576C) )
      _InterlockedDecrement(&dword_1C00949FC);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibInitializeTelemetryTimestamps)(
      a1 + 8496,
      v7,
      (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart);
  }
  FsLibTelemetryInitIoFailureTable(a1 + 9496, (unsigned int)PoolType);
  FsLibTelemetryInitDeleteFileTable(a1 + 9600, (unsigned int)PoolType);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9688) = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v9 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1F0uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9696) = v9;
  result = memset(v9, 0, 0x1F0uLL);
  *(_QWORD *)(a1 + 8960) = 0LL;
  *(_QWORD *)(a1 + 8968) = 0LL;
  *(_QWORD *)(a1 + 8976) = 0LL;
  *(_QWORD *)(a1 + 8984) = 0LL;
  *(_QWORD *)(a1 + 8992) = 0LL;
  *(_QWORD *)(a1 + 9000) = 0LL;
  *(_QWORD *)(a1 + 9008) = 0LL;
  *(_QWORD *)(a1 + 9016) = 0LL;
  *(_QWORD *)(a1 + 9024) = 0LL;
  *(_QWORD *)(a1 + 9032) = 0LL;
  *(_QWORD *)(a1 + 8696) = 0LL;
  *(_QWORD *)(a1 + 8688) = 0LL;
  return result;
}
