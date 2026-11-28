/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C0255F68
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0255FA4 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0256034 (RssQueueUpdateAllAdapters.c)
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
