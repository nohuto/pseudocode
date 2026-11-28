/*
 * XREFs of ??_GCHWShellExecute@@AAEPAXI@Z @ 0x69B4841B
 * Callers:
 *     ?Release@CHWShellExecute@@UAGKXZ @ 0x69B48600 (-Release@CHWShellExecute@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CHWShellExecute *__thiscall CHWShellExecute::`scalar deleting destructor'(CHWShellExecute *this, unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CHWShellExecute::`vftable';
  CoTaskMemFree(v4);
  operator delete(this);
  return this;
}
