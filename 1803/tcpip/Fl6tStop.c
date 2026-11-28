/*
 * XREFs of Fl6tStop @ 0x1C0198110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C01E15E0);
  return NmrDeregisterProvider(qword_1C01E1848);
}
