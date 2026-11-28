/*
 * XREFs of ??_GCCancelWithEvent@@AAEPAXI@Z @ 0x69C63BE2
 * Callers:
 *     ?Release@CCancelWithEvent@@UAGKXZ @ 0x69C63D80 (-Release@CCancelWithEvent@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCancelWithEvent *__thiscall CCancelWithEvent::`scalar deleting destructor'(CCancelWithEvent *this, unsigned int a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 2) == 0;
  *(_DWORD *)this = &CCancelWithEvent::`vftable';
  if ( !v3 )
    CloseHandle(*((HANDLE *)this + 2));
  operator delete(this);
  return this;
}
