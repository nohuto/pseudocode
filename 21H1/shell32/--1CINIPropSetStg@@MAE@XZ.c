/*
 * XREFs of ??1CINIPropSetStg@@MAE@XZ @ 0x69BAA9D5
 * Callers:
 *     ??_GCINIPropSetStg@@MAEPAXI@Z @ 0x69BAAB60 (--_GCINIPropSetStg@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CINIPropSetStg::~CINIPropSetStg(CINIPropSetStg *this)
{
  *(_DWORD *)this = &CINIPropSetStg::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
  *((_DWORD *)this + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
  *((_DWORD *)this + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  LocalFree(*((HLOCAL *)this + 7));
  if ( *((_DWORD *)this + 6) )
    RegCloseKey(*((HKEY *)this + 6));
}
