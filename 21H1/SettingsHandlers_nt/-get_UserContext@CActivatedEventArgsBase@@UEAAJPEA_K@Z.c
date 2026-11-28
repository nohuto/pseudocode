/*
 * XREFs of ?get_UserContext@CActivatedEventArgsBase@@UEAAJPEA_K@Z @ 0x1801CB9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::get_UserContext(RTL_SRWLOCK *this, PVOID *a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = this + 12;
  AcquireSRWLockShared(this + 12);
  *a2 = this[10].Ptr;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
