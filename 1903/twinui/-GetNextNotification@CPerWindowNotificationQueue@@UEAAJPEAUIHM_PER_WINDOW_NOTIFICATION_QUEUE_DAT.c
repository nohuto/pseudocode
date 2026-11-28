/*
 * XREFs of ?GetNextNotification@CPerWindowNotificationQueue@@UEAAJPEAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x18029E520
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::GetNextNotification(
        CPerWindowNotificationQueue *this,
        IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *pData)
{
  int v4; // edi
  __int64 v5; // rax
  IMarshal *ptr; // rax

  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  v4 = -2147316575;
  if ( this->marshaller_.ptr_ )
  {
    v5 = *(_QWORD *)&this->gap10;
    v4 = 0;
    *(_OWORD *)&pData->notificationType = *(_OWORD *)v5;
    *(_QWORD *)&pData->rcIHMPos.bottom = *(_QWORD *)(v5 + 16);
  }
  if ( v4 < 0 )
    goto LABEL_10;
  ptr = this->marshaller_.ptr_;
  if ( ptr )
  {
    if ( ptr != (IMarshal *)1 )
    {
      memmove_0(*(void **)&this->gap10, (const void *)(*(_QWORD *)&this->gap10 + 24LL), 24LL * ((_QWORD)ptr - 1));
      ptr = this->marshaller_.ptr_;
    }
    this->marshaller_.ptr_ = (IMarshal *)((char *)ptr - 1);
    v4 = 0;
  }
  else
  {
    v4 = -2147316575;
  }
  HIDWORD(this->_rgQueuedNotifications._parrayT) = pData->notificationType;
  if ( v4 < 0 )
LABEL_10:
    LOBYTE(this->_rgQueuedNotifications._parrayT) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  return (unsigned int)v4;
}
