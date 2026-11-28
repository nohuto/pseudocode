/*
 * XREFs of Fl4lStop @ 0x1C0198EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4lStop()
{
  FlStartedModules &= ~0x20uLL;
  return NmrDeregisterProvider(qword_1C01E3CF0);
}
