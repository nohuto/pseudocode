/*
 * XREFs of ??_GCCscWorkOnlineErrorTaskDialog@@QAEPAXI@Z @ 0x69C0EFFA
 * Callers:
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCscWorkOnlineErrorTaskDialog *__thiscall CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'(
        CCscWorkOnlineErrorTaskDialog *this,
        unsigned int a2)
{
  unsigned int i; // edi

  for ( i = 0; i < *((_DWORD *)this + 27); ++i )
    LocalFree(*(HLOCAL *)(*((_DWORD *)this + 26) + 4 * i));
  CoTaskMemFree(*((LPVOID *)this + 26));
  operator delete(this);
  return this;
}
