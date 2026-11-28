/*
 * XREFs of ?get_IsHolographic@CActivatedEventArgsBase@@UEAAJPEAE@Z @ 0x1801CD3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::get_IsHolographic(RTL_SRWLOCK *this, unsigned __int8 *a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = this + 12;
  AcquireSRWLockShared(this + 12);
  *a2 = (unsigned __int8)this[11].Ptr;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
