/*
 * XREFs of ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x1804C0B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x1804BF46C (-Release@CWorkItemQueue@@QEAAKXZ.c)
 *     ?_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ @ 0x1804C05B0 (-_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ.c)
 */

__int64 __fastcall CWorkItemQueue::s_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  unsigned int v2; // ebx

  v2 = CWorkItemQueue::_QueuedWorkItemCallback(this);
  CWorkItemQueue::Release(this);
  return v2;
}
