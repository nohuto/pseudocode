/*
 * XREFs of Fl68Start @ 0x1C00C7020
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00C7154 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00C73B4 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01AEA74 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C0205790 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C02026D8, &stru_1C02026D8, &qword_1C0202720);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C02024C8, &stru_1C02024C8, &qword_1C0202510);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C0202720);
        NmrWaitForProviderDeregisterComplete(qword_1C0202720);
        FlpDereferenceDriver();
        qword_1C0202720 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 1uLL;
        return 0;
      }
    }
  }
  return result;
}
