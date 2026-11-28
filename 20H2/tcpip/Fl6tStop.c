/*
 * XREFs of Fl6tStop @ 0x1C01A8930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C02005F0);
  return NmrDeregisterProvider(qword_1C0200800);
}
