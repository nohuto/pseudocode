/*
 * XREFs of IppCleanupTimerManager @ 0x1C01672D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupTimerManager()
{
  KeCancelTimer(&IppTimer);
  KeFlushQueuedDpcs();
  if ( IppPerProcessorCounts )
  {
    ExFreePoolWithTag(IppPerProcessorCounts, 0x74747049u);
    IppPerProcessorCounts = 0LL;
  }
}
