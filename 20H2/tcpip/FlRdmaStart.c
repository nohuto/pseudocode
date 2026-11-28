/*
 * XREFs of FlRdmaStart @ 0x1C01AA640
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019D488 (FlpInitializeProviderState.c)
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C02011F8, &stru_1C02011F8, &qword_1C0201240);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C0200FE8, &stru_1C0200FE8, &qword_1C0201030);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C0201240);
        NmrWaitForProviderDeregisterComplete(qword_1C0201240);
        FlpDereferenceDriver();
        qword_1C0201240 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
