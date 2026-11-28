/*
 * XREFs of ??0CMergedFldrContextMenu@@QAE@PAUHWND__@@PAUIContextMenu@@1@Z @ 0x69B6205E
 * Callers:
 *     ?CMergedFldrContextMenu_CreateInstance@@YGJPAUHWND__@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69B628EE (-CMergedFldrContextMenu_CreateInstance@@YGJPAUHWND__@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CMergedFldrContextMenu *__thiscall CMergedFldrContextMenu::CMergedFldrContextMenu(
        CMergedFldrContextMenu *this,
        HWND a2,
        struct IContextMenu *a3,
        struct IContextMenu *a4)
{
  *((_DWORD *)this + 4) = a4;
  *(_DWORD *)this = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 6) = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenu *), struct IContextMenu *))a3->lpVtbl->AddRef)(
    a3->lpVtbl->AddRef,
    a3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 4),
    *((_DWORD *)this + 4));
  return this;
}
