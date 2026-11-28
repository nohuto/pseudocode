/*
 * XREFs of Fl6tStop @ 0x1C01B5DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C0202D20);
  return NmrDeregisterProvider(NmrProviderHandle);
}
