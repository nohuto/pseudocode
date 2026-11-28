/*
 * XREFs of ??0CIncludeInLibraryCommand@@QAE@PAUIShellItem@@@Z @ 0x69C980AF
 * Callers:
 *     s_CreateCIncludeInLibraryCommand @ 0x69C99362 (s_CreateCIncludeInLibraryCommand.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CIncludeInLibraryCommand *__thiscall CIncludeInLibraryCommand::CIncludeInLibraryCommand(
        CIncludeInLibraryCommand *this,
        struct IShellItem *a2)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 1;
  *(_DWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 4) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return this;
}
