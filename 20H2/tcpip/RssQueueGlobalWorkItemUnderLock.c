/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C02599E4
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0259A20 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0259A6C (RssQueueUpdateAllAdapters.c)
 * Callees:
 *     <none>
 */

char RssQueueGlobalWorkItemUnderLock()
{
  char result; // al

  result = RssGlobalWorkItem;
  if ( (RssGlobalWorkItem & 1) == 0 )
  {
    RssGlobalWorkItem |= 1u;
    return NetioInsertWorkQueue(&RssWorkQueue, &RssGlobalWorkQueueEntry);
  }
  return result;
}
