/*
 * XREFs of Fl68Stop @ 0x1C01B5A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C0202510);
  return NmrDeregisterProvider(qword_1C0202720);
}
