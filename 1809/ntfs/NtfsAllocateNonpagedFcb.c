/*
 * XREFs of NtfsAllocateNonpagedFcb @ 0x1C0022A30
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00619D0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

char *__fastcall NtfsAllocateNonpagedFcb(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  char *result; // rax
  char *v5; // rbx

  result = (char *)ExAllocatePoolWithTag(PoolType, NumberOfBytes, Tag);
  v5 = result;
  if ( result )
  {
    memset(result, 0, NumberOfBytes);
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 2) = 1;
    KeInitializeEvent((PRKEVENT)(v5 + 32), SynchronizationEvent, 0);
    ExInitializeResourceLite((PERESOURCE)(v5 + 64));
    if ( NumberOfBytes == 352 )
      ExInitializeResourceLite((PERESOURCE)(v5 + 240));
    if ( !*((_QWORD *)v5 + 8) )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    return v5;
  }
  return result;
}
