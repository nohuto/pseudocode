/*
 * XREFs of Fl6lStart @ 0x1C01A96B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019D450 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C02035D8);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0203418, &stru_1C0203418, &qword_1C0203460);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
