/*
 * XREFs of FsLibIsIoAccrossSleep @ 0x1C014F300
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014EF90 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibIsIoAccrossSleep(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  char result; // al

  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
  v6 = *(_QWORD *)(a1 + 24);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v8 = KeQueryUnbiasedInterruptTime() - *(_QWORD *)(a1 + 32);
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 40));
  v9 = 1000000 * (PerformanceCounter.QuadPart - v6) / a3;
  v10 = v9 - v8 / 0xA;
  if ( v9 <= (__int64)(v8 / 0xA) )
    v10 = v8 / 0xA - v9;
  if ( v10 > v9 / 10 )
    return 1;
  if ( v10 > 100LL * *(_QWORD *)(a1 + 120) )
    return 1;
  result = 0;
  if ( *(_BYTE *)(a1 + 96) )
  {
    if ( a2 < v6 )
      return 1;
  }
  return result;
}
