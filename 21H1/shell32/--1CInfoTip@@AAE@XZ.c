/*
 * XREFs of ??1CInfoTip@@AAE@XZ @ 0x69A8559D
 * Callers:
 *     ?Release@CInfoTip@@UAGKXZ @ 0x69A85C10 (-Release@CInfoTip@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CInfoTip::~CInfoTip(CInfoTip *this)
{
  *(_DWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_DWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_DWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  Str_SetPtrW((LPWSTR *)this + 6, 0);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
}
