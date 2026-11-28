/*
 * XREFs of ?get_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJPEAE@Z @ 0x1801CF360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::get_IsForegroundActivation(RTL_SRWLOCK *this, unsigned __int8 *a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = this + 12;
  AcquireSRWLockShared(this + 12);
  *a2 = BYTE6(this[9].Ptr);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
