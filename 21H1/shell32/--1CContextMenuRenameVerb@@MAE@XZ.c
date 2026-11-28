/*
 * XREFs of ??1CContextMenuRenameVerb@@MAE@XZ @ 0x69CB58E5
 * Callers:
 *     ??_ECContextMenuRenameVerb@@MAEPAXI@Z @ 0x69CB5A60 (--_ECContextMenuRenameVerb@@MAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CContextMenuRenameVerb::~CContextMenuRenameVerb(CContextMenuRenameVerb *this)
{
  void *v2; // [esp-4h] [ebp-8h]

  v2 = (void *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &CContextMenuRenameVerb::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CContextMenuWithoutVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 19));
  CoTaskMemFree(*((LPVOID *)this + 20));
  CContextMenuForwarder::~CContextMenuForwarder(this);
}
