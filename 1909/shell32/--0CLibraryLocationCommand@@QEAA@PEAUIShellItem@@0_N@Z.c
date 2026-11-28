/*
 * XREFs of ??0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z @ 0x1804C728C
 * Callers:
 *     ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804C8250 (-Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::CLibraryLocationCommand(
        CLibraryLocationCommand *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        char a4)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 4) = a2;
  *((_BYTE *)this + 40) = a4;
  *((_QWORD *)this + 6) = a3;
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
  return this;
}
