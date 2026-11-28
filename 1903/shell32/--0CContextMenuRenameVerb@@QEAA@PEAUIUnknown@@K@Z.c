/*
 * XREFs of ??0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z @ 0x1804E9A98
 * Callers:
 *     Create_ContextMenuRenameVerbWithInvokeMask @ 0x1804EC078 (Create_ContextMenuRenameVerbWithInvokeMask.c)
 * Callees:
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x18038D9F0 (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 */

CContextMenuRenameVerb *__fastcall CContextMenuRenameVerb::CContextMenuRenameVerb(
        CContextMenuRenameVerb *this,
        struct IUnknown *a2)
{
  CContextMenuForwarder::CContextMenuForwarder(this, a2);
  *((_DWORD *)this + 42) = 1024;
  *(_QWORD *)this = &CContextMenuRenameVerb::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
