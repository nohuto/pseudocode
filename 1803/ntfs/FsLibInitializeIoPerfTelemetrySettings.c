/*
 * XREFs of FsLibInitializeIoPerfTelemetrySettings @ 0x1C002BA38
 * Callers:
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C0234468 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

char __fastcall FsLibInitializeIoPerfTelemetrySettings(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  PVOID PoolWithTag; // rax

  memset(a4, 0, 0x20uLL);
  a4[3] = 131075;
  a4[2] = 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x6554744Eu);
  *(_QWORD *)a4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 40LL * (unsigned int)a4[2]);
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
