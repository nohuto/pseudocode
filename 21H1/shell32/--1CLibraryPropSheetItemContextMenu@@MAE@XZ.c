/*
 * XREFs of ??1CLibraryPropSheetItemContextMenu@@MAE@XZ @ 0x69C9F222
 * Callers:
 *     ??_ECLibraryPropSheetItemContextMenu@@MAEPAXI@Z @ 0x69C9F327 (--_ECLibraryPropSheetItemContextMenu@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CContextMenuExtensionImpl@@MAE@XZ @ 0x69A759D6 (--1CContextMenuExtensionImpl@@MAE@XZ.c)
 */

void __thiscall CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(
        CLibraryPropSheetItemContextMenu *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CLibraryPropSheetItemContextMenu::`vftable'{for `IContextMenu3'};
  v2 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 1) = &CLibraryPropSheetItemContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CLibraryPropSheetItemContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 7) = &CLibraryPropSheetItemContextMenu::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
