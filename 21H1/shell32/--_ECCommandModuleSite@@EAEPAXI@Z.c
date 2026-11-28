/*
 * XREFs of ??_ECCommandModuleSite@@EAEPAXI@Z @ 0x698E4E80
 * Callers:
 *     ?Release@CCommandModuleSite@@UAGKXZ @ 0x698E4E50 (-Release@CCommandModuleSite@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommandModuleSite *__thiscall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  *(_DWORD *)this = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 3) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((char *)this + 20);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
