/*
 * XREFs of ??_GCOpenFileLocationMenu@@EAEPAXI@Z @ 0x69B31AC0
 * Callers:
 *     ?Release@COpenFileLocationMenu@@UAGKXZ @ 0x69B32160 (-Release@COpenFileLocationMenu@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COpenFileLocationMenu *__thiscall COpenFileLocationMenu::`scalar deleting destructor'(
        COpenFileLocationMenu *this,
        char a2)
{
  *(_DWORD *)this = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
