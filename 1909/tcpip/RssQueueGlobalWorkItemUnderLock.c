/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C0259F9C
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0259FD8 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C025A068 (RssQueueUpdateAllAdapters.c)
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
