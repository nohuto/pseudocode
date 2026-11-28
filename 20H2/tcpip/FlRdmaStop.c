/*
 * XREFs of FlRdmaStop @ 0x1C01AA700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C0201030);
  return NmrDeregisterProvider(qword_1C0201240);
}
