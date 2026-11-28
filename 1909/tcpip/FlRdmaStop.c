/*
 * XREFs of FlRdmaStop @ 0x1C01B6ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C0203530);
  return NmrDeregisterProvider(qword_1C0203740);
}
