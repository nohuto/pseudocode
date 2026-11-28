/*
 * XREFs of Fl6lStart @ 0x1C0198F00
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C018CC64 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C01E41D0);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01E3FB8, &stru_1C01E3FB8, &qword_1C01E4000);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
