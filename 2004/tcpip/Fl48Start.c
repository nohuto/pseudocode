/*
 * XREFs of Fl48Start @ 0x1C01A7400
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019C5BC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019C698 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C019C790 (FlpPCFCheckPersistentConfig.c)
 */

int Fl48Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C0201848 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C0200D68, &stru_1C0200D68, &qword_1C0200DB0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C0200B58, &stru_1C0200B58, &qword_1C0200BA0);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C0200DB0);
        NmrWaitForProviderDeregisterComplete(qword_1C0200DB0);
        FlpDereferenceDriver();
        qword_1C0200DB0 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
