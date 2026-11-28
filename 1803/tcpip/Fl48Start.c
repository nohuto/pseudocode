/*
 * XREFs of Fl48Start @ 0x1C0197A80
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C018CC94 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C018CD5C (FlpPCFCheckPersistentConfig.c)
 */

int Fl48Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C01E4A08 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C01E3910, &stru_1C01E3910, &qword_1C01E3958);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01E36A8, &stru_1C01E36A8, &qword_1C01E36F0);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C01E3958);
        NmrWaitForProviderDeregisterComplete(qword_1C01E3958);
        FlpDereferenceDriver();
        qword_1C01E3958 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
