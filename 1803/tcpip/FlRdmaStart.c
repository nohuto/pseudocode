/*
 * XREFs of FlRdmaStart @ 0x1C0199BB0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C018CC94 (FlpInitializeProviderState.c)
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C01E4530, &stru_1C01E4530, &qword_1C01E4578);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01E42C8, &stru_1C01E42C8, &qword_1C01E4310);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C01E4578);
        NmrWaitForProviderDeregisterComplete(qword_1C01E4578);
        FlpDereferenceDriver();
        qword_1C01E4578 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
