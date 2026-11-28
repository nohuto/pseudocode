/*
 * XREFs of ??1CLocationContextMenu@@MAE@XZ @ 0x69CA7D1D
 * Callers:
 *     ??_ECLocationContextMenu@@MAEPAXI@Z @ 0x69CA7D7D (--_ECLocationContextMenu@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CContextMenuExtensionImpl@@MAE@XZ @ 0x69A759D6 (--1CContextMenuExtensionImpl@@MAE@XZ.c)
 */

void __thiscall CLocationContextMenu::~CLocationContextMenu(CLocationContextMenu *this)
{
  *(_DWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 7);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
