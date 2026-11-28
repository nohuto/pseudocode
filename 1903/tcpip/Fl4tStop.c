/*
 * XREFs of Fl4tStop @ 0x1C01B5C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4tStop()
{
  FlStartedModules &= ~0x40uLL;
  return NmrDeregisterProvider(qword_1C0202A70);
}
