/*
 * XREFs of Fl68Stop @ 0x1C01A8110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C02029A0);
  return NmrDeregisterProvider(NmrProviderHandle);
}
