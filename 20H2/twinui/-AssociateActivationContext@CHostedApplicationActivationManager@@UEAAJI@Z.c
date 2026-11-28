/*
 * XREFs of ?AssociateActivationContext@CHostedApplicationActivationManager@@UEAAJI@Z @ 0x180131A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::AssociateActivationContext(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 9;
  AcquireSRWLockShared(this + 9);
  LODWORD(this[10].Ptr) = a2;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
