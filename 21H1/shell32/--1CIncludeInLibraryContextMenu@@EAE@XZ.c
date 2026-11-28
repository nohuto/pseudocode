/*
 * XREFs of ??1CIncludeInLibraryContextMenu@@EAE@XZ @ 0x69C9986B
 * Callers:
 *     ??_ECIncludeInLibraryContextMenu@@EAEPAXI@Z @ 0x69C99950 (--_ECIncludeInLibraryContextMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(CIncludeInLibraryContextMenu *this)
{
  *(_DWORD *)this = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 7);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
