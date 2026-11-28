/*
 * XREFs of FlRdmaStart @ 0x1C00C9920
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00C9A64 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01AE534 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C02036F8, &stru_1C02036F8, &qword_1C0203740);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C02034E8, &stru_1C02034E8, &qword_1C0203530);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C0203740);
        NmrWaitForProviderDeregisterComplete(qword_1C0203740);
        FlpDereferenceDriver();
        qword_1C0203740 = 0LL;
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
