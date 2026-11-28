/*
 * XREFs of FsLibTelemetryInitIoFailureTable @ 0x1C01861E4
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C0185FC4 (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 */

__int64 __fastcall FsLibTelemetryInitIoFailureTable(__int64 a1, POOL_TYPE a2)
{
  PVOID PoolWithTag; // rax

  if ( !a1 )
    return 3221225485LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 48) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 72), SynchronizationEvent, 0);
  PoolWithTag = ExAllocatePoolWithTag(a2, 0x1600uLL, 0x6554744Eu);
  *(_QWORD *)a1 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x1600uLL);
  return 0LL;
}
