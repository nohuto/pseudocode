/*
 * XREFs of ?SetRefCountChangeEvent@CRefThread@@UEAAJPEAX@Z @ 0x180092AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefThread::SetRefCountChangeEvent(CRefThread *this, void *hEvent)
{
  this->_hEvent = hEvent;
  return 0LL;
}
