/*
 * XREFs of ??1CContextMenuRenameVerb@@MEAA@XZ @ 0x1804E8B8C
 * Callers:
 *     ??_ECContextMenuRenameVerb@@MEAAPEAXI@Z @ 0x1804E8DE0 (--_ECContextMenuRenameVerb@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CContextMenuRenameVerb::~CContextMenuRenameVerb(CContextMenuRenameVerb *this)
{
  *(_QWORD *)this = &CContextMenuRenameVerb::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  CoTaskMemFree(*((LPVOID *)this + 18));
  CoTaskMemFree(*((LPVOID *)this + 19));
  CoTaskMemFree(*((LPVOID *)this + 20));
  CContextMenuForwarder::~CContextMenuForwarder(this);
}
