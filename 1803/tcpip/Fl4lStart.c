/*
 * XREFs of Fl4lStart @ 0x1C0198E50
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C018CC64 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C01E3EC0);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01E3CA8, &stru_1C01E3CA8, &qword_1C01E3CF0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
