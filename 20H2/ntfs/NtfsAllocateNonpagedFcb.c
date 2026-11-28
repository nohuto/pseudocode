/*
 * XREFs of NtfsAllocateNonpagedFcb @ 0x1C0022A40
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066994 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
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
    if ( NumberOfBytes == 344 )
      ExInitializeResourceLite((PERESOURCE)(v5 + 240));
    if ( !*((_QWORD *)v5 + 8) )
      MicrosoftTelemetryAssertTriggeredMsgKM("NonpagedFcb->Resource.SystemResourcesList.Flink != NULL");
    return v5;
  }
  return result;
}
