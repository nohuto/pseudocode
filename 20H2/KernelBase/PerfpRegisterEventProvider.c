/*
 * XREFs of PerfpRegisterEventProvider @ 0x180091474
 * Callers:
 *     PerfDeleteInstance @ 0x180090620 (PerfDeleteInstance.c)
 *     PerfStopProvider @ 0x180090780 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x1800909C0 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180090BA0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180090E70 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x180091350 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180094290 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180118C90 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x180118D60 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180118E30 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180118F00 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x180118FD0 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1801190B0 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x1800914E4 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1802BA020);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister_EtwEventRegister(
                           v1,
                           v0,
                           &PCW_EVENT_PROVIDER_Context,
                           &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1802BA020);
  }
}
