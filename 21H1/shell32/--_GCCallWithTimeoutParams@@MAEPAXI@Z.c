/*
 * XREFs of ??_GCCallWithTimeoutParams@@MAEPAXI@Z @ 0x69B55820
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCallWithTimeoutParams *__thiscall CCallWithTimeoutParams::`scalar deleting destructor'(
        CCallWithTimeoutParams *this,
        char a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 2) == 0;
  *(_DWORD *)this = &CCallWithTimeoutParams::`vftable';
  if ( !v3 )
    CloseHandle(*((HANDLE *)this + 2));
  *(_DWORD *)this = &CReferenceCounted::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
