/*
 * XREFs of Fl68Start @ 0x1C01978F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C018CC94 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C018CD5C (FlpPCFCheckPersistentConfig.c)
 */

int Fl68Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C01E4A10 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01E33A8, &stru_1C01E33A8, &qword_1C01E33F0);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 1uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(NmrProviderHandle);
        NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
        FlpDereferenceDriver();
        NmrProviderHandle = 0LL;
        return v1;
      }
    }
  }
  return result;
}
