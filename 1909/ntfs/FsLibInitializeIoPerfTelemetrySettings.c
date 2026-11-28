/*
 * XREFs of FsLibInitializeIoPerfTelemetrySettings @ 0x1C002E524
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C02671DC (NtfsInitializeIoPerfTelemetry.c)
 *     DriverEntry @ 0x1C0267944 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 */

char __fastcall FsLibInitializeIoPerfTelemetrySettings(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // rax

  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_DWORD *)(a4 + 12) = 131075;
  *(_DWORD *)(a4 + 8) = 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x6554744Eu);
  *(_QWORD *)a4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 40LL * *(unsigned int *)(a4 + 8));
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
