/*
 * XREFs of ??0CLocationContextMenu@@QAE@PAUIShellItem@@0@Z @ 0x69CA7CB6
 * Callers:
 *     _CLocationContextMenu_Create@16 @ 0x69CA8302 (_CLocationContextMenu_Create@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CContextMenuExtensionImpl@@QAE@XZ @ 0x69A7599A (--0CContextMenuExtensionImpl@@QAE@XZ.c)
 */

CLocationContextMenu *__thiscall CLocationContextMenu::CLocationContextMenu(
        CLocationContextMenu *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  CContextMenuExtensionImpl::CContextMenuExtensionImpl(this);
  *((_DWORD *)this + 7) = a2;
  *(_DWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = a3;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 8) + 4),
    *((_DWORD *)this + 8));
  return this;
}
