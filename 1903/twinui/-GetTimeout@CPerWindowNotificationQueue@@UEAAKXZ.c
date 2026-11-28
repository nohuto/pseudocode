/*
 * XREFs of ?GetTimeout@CPerWindowNotificationQueue@@UEAAKXZ @ 0x1800923B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::GetTimeout(CPerWindowNotificationQueue *this)
{
  return HIDWORD(this->_rgQueuedNotifications._celemCapacity);
}
