/*
 * XREFs of ?Release@CQueueItem@@W7EAAKXZ @ 0x1800F64C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQueueItem::Release(__int64 a1)
{
  return CQueueItem::Release((CQueueItem *)(a1 - 8));
}
