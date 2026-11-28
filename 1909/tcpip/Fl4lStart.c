/*
 * XREFs of Fl4lStart @ 0x1C00C99B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00C9B24 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C0203148);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0202F88, &stru_1C0202F88, &qword_1C0202FD0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
