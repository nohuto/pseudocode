/*
 * XREFs of FsLibTelemetryInitDeleteFileTable @ 0x1C018614C
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C0185FC4 (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 */

__int64 __fastcall FsLibTelemetryInitDeleteFileTable(__int64 a1, POOL_TYPE a2)
{
  PVOID PoolWithTag; // rax

  if ( !a1 )
    return 3221225485LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 56), SynchronizationEvent, 0);
  PoolWithTag = ExAllocatePoolWithTag(a2, 0x578uLL, 0x6554744Eu);
  *(_QWORD *)a1 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x578uLL);
  return 0LL;
}
