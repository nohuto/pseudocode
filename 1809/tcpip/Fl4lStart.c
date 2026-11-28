/*
 * XREFs of Fl4lStart @ 0x1C00D6050
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00D61C4 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01FF178);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01FEFB8, &stru_1C01FEFB8, &qword_1C01FF000);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
