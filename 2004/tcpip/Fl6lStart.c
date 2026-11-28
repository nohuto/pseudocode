/*
 * XREFs of Fl6lStart @ 0x1C01A88C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019C660 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C0201528);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0201368, &stru_1C0201368, &qword_1C02013B0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
