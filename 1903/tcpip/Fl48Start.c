/*
 * XREFs of Fl48Start @ 0x1C00C70C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00C7154 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00C73B4 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C0205788 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C0202988, &stru_1C0202988, &qword_1C02029D0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C0202778, &stru_1C0202778, &qword_1C02027C0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C02029D0);
        NmrWaitForProviderDeregisterComplete(qword_1C02029D0);
        FlpDereferenceDriver();
        qword_1C02029D0 = 0LL;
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
