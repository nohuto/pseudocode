/*
 * XREFs of Fl4lStop @ 0x1C01B6560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4lStop()
{
  FlStartedModules &= ~0x20uLL;
  return NmrDeregisterProvider(qword_1C0202FD0);
}
