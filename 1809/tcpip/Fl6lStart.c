/*
 * XREFs of Fl6lStart @ 0x1C00D60B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00D61C4 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01FF428);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01FF268, &stru_1C01FF268, &qword_1C01FF2B0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
