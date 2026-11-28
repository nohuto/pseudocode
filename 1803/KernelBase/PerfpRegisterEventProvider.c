/*
 * XREFs of PerfpRegisterEventProvider @ 0x18007710C
 * Callers:
 *     PerfSetCounterSetInfo @ 0x180076700 (PerfSetCounterSetInfo.c)
 *     PerfStopProvider @ 0x180076960 (PerfStopProvider.c)
 *     PerfDeleteInstance @ 0x180076A30 (PerfDeleteInstance.c)
 *     PerfStartProviderEx @ 0x180076B70 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180076BF0 (PerfCreateInstance.c)
 *     PerfSetCounterRefValue @ 0x180077000 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180078C50 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800DBDC0 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800DBE90 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800DBF60 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800DC030 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800DC100 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1800DC1D0 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister @ 0x180077490 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister(v1, v0, &PCW_EVENT_PROVIDER_Context, &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
}
