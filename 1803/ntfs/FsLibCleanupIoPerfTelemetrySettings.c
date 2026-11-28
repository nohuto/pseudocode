/*
 * XREFs of FsLibCleanupIoPerfTelemetrySettings @ 0x1C002B970
 * Callers:
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C0234468 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

void *__fastcall FsLibCleanupIoPerfTelemetrySettings(_DWORD *a1)
{
  __int64 i; // rdi
  __int64 v3; // rbp
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( *((_BYTE *)a1 + 25) )
  {
    for ( i = 0LL; (unsigned int)i < a1[2]; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)a1;
      v4 = (void *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)a1 + 40 * i), 0LL);
      if ( v4 )
        ExFreePoolWithTag(v4, 0);
      v5 = (void *)_InterlockedExchange64((volatile __int64 *)(v3 + 40 * i + 8), 0LL);
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
  }
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return memset(a1, 0, 0x20uLL);
}
