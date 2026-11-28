/*
 * XREFs of ??1CINIPropStg@@MAE@XZ @ 0x69BAAA45
 * Callers:
 *     ??_ECINIPropStg@@MAEPAXI@Z @ 0x69BAAB90 (--_ECINIPropStg@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CINIPropSetStg@@UAGKXZ @ 0x69BAB750 (-Release@CINIPropSetStg@@UAGKXZ.c)
 */

void __thiscall CINIPropStg::~CINIPropStg(CINIPropStg *this)
{
  *(_DWORD *)this = &CINIPropStg::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 31);
  CINIPropSetStg::Release(*((CINIPropSetStg **)this + 2));
  if ( *((_DWORD *)this + 30) )
    RegCloseKey(*((HKEY *)this + 30));
}
