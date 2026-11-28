/*
 * XREFs of ?AddRef@CQueueItem@@W7EAAKXZ @ 0x18012C760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::AddRef(__int64 a1)
{
  return CQueueItem::AddRef((CQueueItem *)(a1 - 8));
}
