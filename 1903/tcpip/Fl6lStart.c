/*
 * XREFs of Fl6lStart @ 0x1C00C7360
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00C7474 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C02033F8);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0203238, &stru_1C0203238, &qword_1C0203280);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
