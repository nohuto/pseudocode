/*
 * XREFs of RssStopControlModule @ 0x1C0237ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssStopControlModule()
{
  if ( RssBindingWorkQueueInitialized )
  {
    NetioShutdownWorkQueue(&RssBindingWorkQueue);
    RssBindingWorkQueueInitialized = 0;
  }
  if ( RssControlProviderHandle )
  {
    NmrDeregisterProvider(RssControlProviderHandle);
    NmrWaitForProviderDeregisterComplete(RssControlProviderHandle);
    RssControlProviderHandle = 0LL;
  }
  if ( RssPagesLocked )
  {
    MmUnlockPagableImageSection(RssPageLockHandle);
    RssPagesLocked = 0;
  }
  RssStartedModules &= ~1uLL;
}
