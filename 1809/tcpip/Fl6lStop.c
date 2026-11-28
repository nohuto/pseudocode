/*
 * XREFs of Fl6lStop @ 0x1C01B3780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  FlStartedModules &= ~2uLL;
  return NmrDeregisterProvider(qword_1C01FF2B0);
}
