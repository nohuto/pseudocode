/*
 * XREFs of FlRdmaStop @ 0x1C01A9910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C01FEF90);
  return NmrDeregisterProvider(qword_1C01FF1A0);
}
