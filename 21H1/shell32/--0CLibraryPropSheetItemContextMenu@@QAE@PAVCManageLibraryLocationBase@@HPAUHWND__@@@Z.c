/*
 * XREFs of ??0CLibraryPropSheetItemContextMenu@@QAE@PAVCManageLibraryLocationBase@@HPAUHWND__@@@Z @ 0x69C9F179
 * Callers:
 *     ?QueryService@CManageLibraryLocationBase@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C9FFC0 (-QueryService@CManageLibraryLocationBase@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CContextMenuExtensionImpl@@QAE@XZ @ 0x69A7599A (--0CContextMenuExtensionImpl@@QAE@XZ.c)
 */

CLibraryPropSheetItemContextMenu *__thiscall CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        struct CManageLibraryLocationBase *a2,
        int a3,
        HWND a4)
{
  CContextMenuExtensionImpl::CContextMenuExtensionImpl(this);
  *((_DWORD *)this + 9) = a3;
  *((_DWORD *)this + 8) = a2;
  *(_DWORD *)this = &CLibraryPropSheetItemContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CLibraryPropSheetItemContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CLibraryPropSheetItemContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 7) = &CLibraryPropSheetItemContextMenu::`vftable';
  *((_DWORD *)this + 10) = a4;
  (*(void (__thiscall **)(_DWORD, struct CManageLibraryLocationBase *))(*(_DWORD *)a2 + 4))(
    *(_DWORD *)(*(_DWORD *)a2 + 4),
    a2);
  return this;
}
