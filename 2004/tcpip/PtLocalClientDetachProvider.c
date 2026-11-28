/*
 * XREFs of PtLocalClientDetachProvider @ 0x1C01B4470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 PtLocalClientDetachProvider()
{
  ExQueueWorkItem(&WorkItem, NormalWorkQueue);
  return 259LL;
}
