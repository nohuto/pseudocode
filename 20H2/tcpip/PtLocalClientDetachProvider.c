/*
 * XREFs of PtLocalClientDetachProvider @ 0x1C01B5260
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
