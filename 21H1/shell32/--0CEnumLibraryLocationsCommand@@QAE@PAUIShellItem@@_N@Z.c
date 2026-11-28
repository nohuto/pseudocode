/*
 * XREFs of ??0CEnumLibraryLocationsCommand@@QAE@PAUIShellItem@@_N@Z @ 0x69C9806D
 * Callers:
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69C982A0 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CEnumLibraryLocationsCommand *__thiscall CEnumLibraryLocationsCommand::CEnumLibraryLocationsCommand(
        CEnumLibraryLocationsCommand *this,
        struct IShellItem *a2,
        bool a3)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &CEnumLibraryLocationsCommand::`vftable';
  *((_DWORD *)this + 3) = a2;
  *((_BYTE *)this + 16) = a3;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
