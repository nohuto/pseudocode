/*
 * XREFs of Fl48Stop @ 0x1C01B55D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C02027C0);
  return NmrDeregisterProvider(qword_1C02029D0);
}
