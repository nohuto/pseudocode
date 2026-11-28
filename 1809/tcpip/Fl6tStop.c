/*
 * XREFs of Fl6tStop @ 0x1C01B2A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C01FED50);
  return NmrDeregisterProvider(NmrProviderHandle);
}
