/*
 * XREFs of PerfQueryInstance @ 0x1800EBED0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpDereferenceInstance @ 0x180085210 (PerfpDereferenceInstance.c)
 *     PerfpFindCounterSet @ 0x1800856AC (PerfpFindCounterSet.c)
 *     PerfpRegisterEventProvider @ 0x180085D28 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjzq @ 0x1800EB9F8 (McTemplateU0qjzq.c)
 *     PerfpLookupInstance @ 0x1800EC5A8 (PerfpLookupInstance.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfQueryInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  char v4; // bp
  __int64 v8; // rcx
  _RTL_SRWLOCK *CounterSet; // rax
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx

  v4 = Id;
  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = (_RTL_SRWLOCK *)PerfpFindCounterSet((__int64)ProviderHandle, (__int128 *)CounterSetGuid);
    if ( CounterSet )
    {
      v11 = (__int64 *)PerfpLookupInstance(CounterSet);
      v12 = v11;
      if ( v11 )
      {
        PerfpDereferenceInstance(v11);
        return (PPERF_COUNTERSET_INSTANCE)(v12 + 7);
      }
    }
    v10 = 1168;
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&PerfNullGuid;
    McTemplateU0qjzq(v8, &InstanceQueryFail, v10, (__int64)CounterSetGuid, Name, v4);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
