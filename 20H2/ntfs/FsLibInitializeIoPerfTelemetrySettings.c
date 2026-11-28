/*
 * XREFs of FsLibInitializeIoPerfTelemetrySettings @ 0x1C00317F4
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C02942CC (NtfsInitializeIoPerfTelemetry.c)
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 */

char __fastcall FsLibInitializeIoPerfTelemetrySettings(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  PVOID PoolWithTag; // rax

  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 0LL;
  *(_DWORD *)(a5 + 12) = 131075;
  *(_DWORD *)(a5 + 8) = 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x6554744Eu);
  *(_QWORD *)a5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 40LL * *(unsigned int *)(a5 + 8));
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
