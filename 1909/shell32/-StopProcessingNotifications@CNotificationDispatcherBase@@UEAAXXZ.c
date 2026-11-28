/*
 * XREFs of ?StopProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x1804F52A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNotificationDispatcherBase::StopProcessingNotifications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  LOBYTE(this[4].Ptr) = 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
