/*
 * XREFs of Fl4tStop @ 0x1C0197CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4tStop()
{
  FlStartedModules &= ~0x40uLL;
  return NmrDeregisterProvider(qword_1C01E39F0);
}
