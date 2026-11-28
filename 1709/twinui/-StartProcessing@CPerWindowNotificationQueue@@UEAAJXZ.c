/*
 * XREFs of ?StartProcessing@CPerWindowNotificationQueue@@UEAAJXZ @ 0x1802A93C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::StartProcessing(CPerWindowNotificationQueue *this)
{
  bool v2; // cf
  unsigned int v3; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)&this->gap30);
  v2 = LOBYTE(this->_rgQueuedNotifications._celem) != 0;
  LOBYTE(this->_rgQueuedNotifications._celem) = 1;
  v3 = v2 ? 0x800700AA : 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap30);
  return v3;
}
