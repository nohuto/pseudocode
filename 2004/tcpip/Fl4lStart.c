/*
 * XREFs of Fl4lStart @ 0x1C01A8800
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019C660 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C0201278);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C02010B8, &stru_1C02010B8, &qword_1C0201100);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
