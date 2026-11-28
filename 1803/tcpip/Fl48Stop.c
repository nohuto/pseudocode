/*
 * XREFs of Fl48Stop @ 0x1C0197B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C01E36F0);
  return NmrDeregisterProvider(qword_1C01E3958);
}
