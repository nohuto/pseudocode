/*
 * XREFs of Fl48Stop @ 0x1C01A82C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C0202C50);
  return NmrDeregisterProvider(qword_1C0202E60);
}
