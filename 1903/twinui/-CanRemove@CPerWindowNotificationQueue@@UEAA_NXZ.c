/*
 * XREFs of ?CanRemove@CPerWindowNotificationQueue@@UEAA_NXZ @ 0x18029E4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CPerWindowNotificationQueue::CanRemove(CPerWindowNotificationQueue *this)
{
  bool v2; // bl

  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  v2 = 0;
  if ( !LOBYTE(this->_rgQueuedNotifications._parrayT) && !this->marshaller_.ptr_ )
    v2 = HIDWORD(this->_rgQueuedNotifications._parrayT) == 2;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  return v2;
}
