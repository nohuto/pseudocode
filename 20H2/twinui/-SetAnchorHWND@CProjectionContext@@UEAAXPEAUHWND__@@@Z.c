/*
 * XREFs of ?SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x18032C7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProjectionContext::SetAnchorHWND(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = this + 6;
  AcquireSRWLockExclusive(this + 6);
  this[8].Ptr = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
