/*
 * XREFs of PerfpRegisterEventProvider @ 0x18007EE20
 * Callers:
 *     PerfDeleteInstance @ 0x18007E9F0 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x18007EB50 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x1800852B0 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x180085780 (PerfSetCounterRefValue.c)
 *     PerfStartProviderEx @ 0x180085960 (PerfStartProviderEx.c)
 *     PerfStopProvider @ 0x180085B30 (PerfStopProvider.c)
 *     PerfSetULongLongCounterValue @ 0x180086C50 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800EE280 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800EE350 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800EE420 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800EE4F0 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800EE5C0 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1800EE6A0 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister @ 0x180085DF4 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_180268B28);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister(v1, v0, &PCW_EVENT_PROVIDER_Context, &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_180268B28);
  }
}
