/*
 * XREFs of Fl68Stop @ 0x1C01979B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C01E33F0);
  return NmrDeregisterProvider(NmrProviderHandle);
}
