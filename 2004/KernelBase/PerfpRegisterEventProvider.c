/*
 * XREFs of PerfpRegisterEventProvider @ 0x18008A484
 * Callers:
 *     PerfDeleteInstance @ 0x180089630 (PerfDeleteInstance.c)
 *     PerfStopProvider @ 0x180089790 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x1800899D0 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180089BB0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180089E80 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x18008A360 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x18008D270 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800F6730 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800F6800 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800F68D0 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800F69A0 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800F6A70 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1800F6B50 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18008A4F4 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_18028DA30);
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
    RtlReleaseSRWLockExclusive(&stru_18028DA30);
  }
}
