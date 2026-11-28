/*
 * XREFs of ??_GCLicensePage@@AAEPAXI@Z @ 0x69B3F610
 * Callers:
 *     ?Release@CLicensePage@@UAGKXZ @ 0x69B40240 (-Release@CLicensePage@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CLicensePage *__thiscall CLicensePage::`scalar deleting destructor'(CLicensePage *this, unsigned int a2)
{
  *(_DWORD *)this = &CLicensePage::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 3);
  operator delete(this);
  return this;
}
