/*
 * XREFs of ??0CLibraryDropTarget@@QAE@PAUHWND__@@PAUIShellItem@@@Z @ 0x69CA3361
 * Callers:
 *     _CLibraryDropTarget_CreateInstance@16 @ 0x69CA36A9 (_CLibraryDropTarget_CreateInstance@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CIDLDropTarget@@QAE@PAUHWND__@@@Z @ 0x69C2577C (--0CIDLDropTarget@@QAE@PAUHWND__@@@Z.c)
 */

CLibraryDropTarget *__thiscall CLibraryDropTarget::CLibraryDropTarget(
        CLibraryDropTarget *this,
        HWND a2,
        struct IShellItem *a3)
{
  CIDLDropTarget::CIDLDropTarget(this, a2);
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = a3;
  *(_DWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a3->lpVtbl->AddRef)(
    a3->lpVtbl->AddRef,
    a3);
  return this;
}
