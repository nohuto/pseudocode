/*
 * XREFs of Fl48Start @ 0x1C00D5E10
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00D5EA4 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00D6104 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C02017F8 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C01FE9B8, &stru_1C01FE9B8, &qword_1C01FEA00);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01FE7A8, &stru_1C01FE7A8, &qword_1C01FE7F0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01FEA00);
        NmrWaitForProviderDeregisterComplete(qword_1C01FEA00);
        FlpDereferenceDriver();
        qword_1C01FEA00 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
    }
  }
  return result;
}
