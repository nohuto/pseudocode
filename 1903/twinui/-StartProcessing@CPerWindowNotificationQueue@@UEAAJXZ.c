/*
 * XREFs of ?StartProcessing@CPerWindowNotificationQueue@@UEAAJXZ @ 0x18029E770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::StartProcessing(CPerWindowNotificationQueue *this)
{
  bool v2; // cf
  unsigned int v3; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  v2 = LOBYTE(this->_rgQueuedNotifications._parrayT) != 0;
  LOBYTE(this->_rgQueuedNotifications._parrayT) = 1;
  v3 = v2 ? 0x800700AA : 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  return v3;
}
