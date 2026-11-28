/*
 * XREFs of ??_GCFontPropertyStg@@AAEPAXI@Z @ 0x69BBB989
 * Callers:
 *     ?Release@CFontPropertyStg@@UAGKXZ @ 0x69BBC3C0 (-Release@CFontPropertyStg@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CFontPropertySetStg@@UAGKXZ @ 0x69BBC360 (-Release@CFontPropertySetStg@@UAGKXZ.c)
 */

CFontPropertyStg *__thiscall CFontPropertyStg::`scalar deleting destructor'(CFontPropertyStg *this, unsigned int a2)
{
  CFontPropertySetStg *v4; // [esp-4h] [ebp-18h]

  v4 = (CFontPropertySetStg *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CFontPropertyStg::`vftable';
  CFontPropertySetStg::Release(v4);
  operator delete(this);
  return this;
}
