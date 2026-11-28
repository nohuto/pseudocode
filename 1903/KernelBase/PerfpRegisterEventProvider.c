/*
 * XREFs of PerfpRegisterEventProvider @ 0x180085D28
 * Callers:
 *     PerfStopProvider @ 0x180084F10 (PerfStopProvider.c)
 *     PerfDeleteInstance @ 0x180085140 (PerfDeleteInstance.c)
 *     PerfStartProviderEx @ 0x1800852A0 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180085470 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180085740 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x180085C10 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180087480 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800EBB90 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800EBC60 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800EBD30 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800EBE00 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800EBED0 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1800EBFB0 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister @ 0x180085D94 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_18026DD70);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister(v1, v0, &PCW_EVENT_PROVIDER_Context, &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_18026DD70);
  }
}
