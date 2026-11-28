/*
 * XREFs of FlRdmaStop @ 0x1C01B4080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C01FF560);
  return NmrDeregisterProvider(qword_1C01FF770);
}
