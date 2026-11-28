/*
 * XREFs of ??_GCProgressTimer@@AAEPAXI@Z @ 0x69BBF257
 * Callers:
 *     ?Release@CProgressTimer@@UAGKXZ @ 0x69BC0050 (-Release@CProgressTimer@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CProgressTimer *__thiscall CProgressTimer::`scalar deleting destructor'(CProgressTimer *this, unsigned int a2)
{
  *(_DWORD *)this = &CProgressTimer::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  operator delete(this);
  return this;
}
