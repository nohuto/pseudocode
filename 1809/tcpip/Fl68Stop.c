/*
 * XREFs of Fl68Stop @ 0x1C01B26D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C01FE540);
  return NmrDeregisterProvider(qword_1C01FE750);
}
