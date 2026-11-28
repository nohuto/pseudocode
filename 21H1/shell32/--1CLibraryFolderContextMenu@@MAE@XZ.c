/*
 * XREFs of ??1CLibraryFolderContextMenu@@MAE@XZ @ 0x69C998D6
 * Callers:
 *     ??_GCLibraryFolderContextMenu@@MAEPAXI@Z @ 0x69C999DD (--_GCLibraryFolderContextMenu@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CContextMenuExtensionImpl@@MAE@XZ @ 0x69A759D6 (--1CContextMenuExtensionImpl@@MAE@XZ.c)
 */

void __thiscall CLibraryFolderContextMenu::~CLibraryFolderContextMenu(CLibraryFolderContextMenu *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CLibraryFolderContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CLibraryFolderContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CLibraryFolderContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 9);
  v2 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
