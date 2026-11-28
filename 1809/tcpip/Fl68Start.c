/*
 * XREFs of Fl68Start @ 0x1C00D5D70
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00D5EA4 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00D6104 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01ABC54 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C0201800 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C01FE708, &stru_1C01FE708, &qword_1C01FE750);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01FE4F8, &stru_1C01FE4F8, &qword_1C01FE540);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01FE750);
        NmrWaitForProviderDeregisterComplete(qword_1C01FE750);
        FlpDereferenceDriver();
        qword_1C01FE750 = 0LL;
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
