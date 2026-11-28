/*
 * XREFs of PerfpRegisterEventProvider @ 0x180089E94
 * Callers:
 *     PerfDeleteInstance @ 0x180089040 (PerfDeleteInstance.c)
 *     PerfStopProvider @ 0x1800891A0 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x1800893E0 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x1800895C0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180089890 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x180089D70 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x18008CC80 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800F6710 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800F67E0 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800F68B0 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800F6980 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800F6A50 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1800F6B30 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180089F04 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_18028DA00);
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
    RtlReleaseSRWLockExclusive(&stru_18028DA00);
  }
}
