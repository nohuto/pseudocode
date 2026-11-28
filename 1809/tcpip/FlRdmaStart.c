/*
 * XREFs of FlRdmaStart @ 0x1C00D5FC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00D6104 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C01FF728, &stru_1C01FF728, &qword_1C01FF770);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01FF518, &stru_1C01FF518, &qword_1C01FF560);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01FF770);
        NmrWaitForProviderDeregisterComplete(qword_1C01FF770);
        FlpDereferenceDriver();
        qword_1C01FF770 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
    }
  }
  return result;
}
