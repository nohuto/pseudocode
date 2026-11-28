/*
 * XREFs of ??0CLibraryLocationCommand@@QAE@PAUIShellItem@@0_N@Z @ 0x69C98100
 * Callers:
 *     ?Next@CEnumLibraryLocationsCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C98EC0 (-Next@CEnumLibraryLocationsCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CLibraryLocationCommand *__thiscall CLibraryLocationCommand::CLibraryLocationCommand(
        CLibraryLocationCommand *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        bool a4)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 1;
  *((_BYTE *)this + 20) = a4;
  *((_DWORD *)this + 4) = a2;
  *(_DWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 6) = a3;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 4),
    *((_DWORD *)this + 6));
  return this;
}
