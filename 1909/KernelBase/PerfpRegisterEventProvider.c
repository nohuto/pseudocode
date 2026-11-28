/*
 * XREFs of PerfpRegisterEventProvider @ 0x180086608
 * Callers:
 *     PerfStopProvider @ 0x1800857F0 (PerfStopProvider.c)
 *     PerfDeleteInstance @ 0x180085A20 (PerfDeleteInstance.c)
 *     PerfStartProviderEx @ 0x180085B80 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180085D50 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180086020 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x1800864F0 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180087D60 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800EB530 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800EB600 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800EB6D0 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800EB7A0 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800EB870 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1800EB950 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister @ 0x180086674 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_18026DD80);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister(v1, v0, &PCW_EVENT_PROVIDER_Context, &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_18026DD80);
  }
}
