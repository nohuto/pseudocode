/*
 * XREFs of RssStopActivityModule @ 0x1C01B8A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStopActivityModule()
{
  NTSTATUS result; // eax

  NmrDeregisterProvider(RssActivityProviderHandle);
  result = NmrWaitForProviderDeregisterComplete(RssActivityProviderHandle);
  RssStartedModules &= ~4uLL;
  return result;
}
