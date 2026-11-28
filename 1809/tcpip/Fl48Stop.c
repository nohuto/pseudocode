/*
 * XREFs of Fl48Stop @ 0x1C01B27B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C01FE7F0);
  return NmrDeregisterProvider(qword_1C01FEA00);
}
