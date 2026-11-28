/*
 * XREFs of FlRdmaStop @ 0x1C0199C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C01E4310);
  return NmrDeregisterProvider(qword_1C01E4578);
}
