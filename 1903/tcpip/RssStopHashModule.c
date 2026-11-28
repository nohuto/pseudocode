/*
 * XREFs of RssStopHashModule @ 0x1C0238150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssStopHashModule()
{
  NmrDeregisterProvider(RssHashProviderHandle);
  NmrWaitForProviderDeregisterComplete(RssHashProviderHandle);
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
  RssStartedModules &= ~2uLL;
}
