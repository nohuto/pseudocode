/*
 * XREFs of Fl48Start @ 0x1C01A81F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019D3AC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019D488 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C019D580 (FlpPCFCheckPersistentConfig.c)
 */

int Fl48Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C0203908 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C0202E18, &stru_1C0202E18, &qword_1C0202E60);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C0202C08, &stru_1C0202C08, &qword_1C0202C50);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C0202E60);
        NmrWaitForProviderDeregisterComplete(qword_1C0202E60);
        FlpDereferenceDriver();
        qword_1C0202E60 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
