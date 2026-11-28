/*
 * XREFs of ??0CResultsMenuWrap@@QAE@PAUIDataObject@@PAUIContextMenu@@@Z @ 0x69BB19D6
 * Callers:
 *     ?ResultsWrapIContextMenus@@YGJPAUIDataObject@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69BB3E8F (-ResultsWrapIContextMenus@@YGJPAUIDataObject@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CContextMenuForwarder@@QAE@PAUIUnknown@@@Z @ 0x69BB17BA (--0CContextMenuForwarder@@QAE@PAUIUnknown@@@Z.c)
 */

CResultsMenuWrap *__thiscall CResultsMenuWrap::CResultsMenuWrap(
        CResultsMenuWrap *this,
        struct IDataObject *a2,
        struct IUnknown *a3)
{
  CContextMenuForwarder::CContextMenuForwarder(this, a3);
  *((_DWORD *)this + 17) = a2;
  *(_DWORD *)this = &CResultsMenuWrap::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CResultsMenuWrap::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CResultsMenuWrap::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CResultsMenuWrap::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CResultsMenuWrap::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CResultsMenuWrap::`vftable'{for `IServiceProvider'};
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))a2->AddRef)(a2->AddRef, a2);
  return this;
}
