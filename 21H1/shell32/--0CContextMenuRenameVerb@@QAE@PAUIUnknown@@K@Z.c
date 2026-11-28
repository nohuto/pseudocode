/*
 * XREFs of ??0CContextMenuRenameVerb@@QAE@PAUIUnknown@@K@Z @ 0x69CB5694
 * Callers:
 *     _Create_ContextMenuRenameVerbWithInvokeMask@28 @ 0x69CB73B0 (_Create_ContextMenuRenameVerbWithInvokeMask@28.c)
 * Callees:
 *     ??0CContextMenuForwarder@@QAE@PAUIUnknown@@@Z @ 0x69BB17BA (--0CContextMenuForwarder@@QAE@PAUIUnknown@@@Z.c)
 */

CContextMenuRenameVerb *__thiscall CContextMenuRenameVerb::CContextMenuRenameVerb(
        CContextMenuRenameVerb *this,
        struct IUnknown *a2,
        unsigned int a3)
{
  CContextMenuRenameVerb *result; // eax

  CContextMenuForwarder::CContextMenuForwarder(this, a2);
  *(_DWORD *)this = &CContextMenuRenameVerb::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CContextMenuWithoutVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 21) = 1024;
  return result;
}
