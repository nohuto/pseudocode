/*
 * XREFs of ??1CAccessible@@UAE@XZ @ 0x69CDC87A
 * Callers:
 *     ??_ECAccessible@@UAEPAXI@Z @ 0x69CDC940 (--_ECAccessible@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAccessible::~CAccessible(CAccessible *this)
{
  *(_DWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  SafeRelease<IFolderFilter>((int *)this + 4);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 1 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      SetMenu(*((HWND *)this + 6), 0);
      DestroyWindow(*((HWND *)this + 6));
      *((_DWORD *)this + 6) = 0;
    }
  }
  else
  {
    if ( ((*((_DWORD *)this + 18) >> 1) & 7) != 2 )
    {
      if ( ((*((_DWORD *)this + 18) >> 1) & 7) != 4 )
        return;
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 13);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 9);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 12);
  }
}
