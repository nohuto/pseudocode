/*
 * XREFs of Fl4lStart @ 0x1C01A95F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019D450 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C0203328);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0203168, &stru_1C0203168, &qword_1C02031B0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
