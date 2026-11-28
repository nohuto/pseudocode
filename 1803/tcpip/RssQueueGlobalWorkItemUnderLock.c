/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C0234088
 * Callers:
 *     RssQueueResetInitialState @ 0x1C02340C0 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C023418C (RssQueueUpdateAllAdapters.c)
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
