/*
 * XREFs of ??0CContextMenuWithoutVerbs@@QAE@PAUIUnknown@@PBG@Z @ 0x69CB5735
 * Callers:
 *     _Create_ContextMenuWithoutVerbs@16 @ 0x69CB74CB (_Create_ContextMenuWithoutVerbs@16.c)
 * Callees:
 *     ??0CContextMenuForwarder@@QAE@PAUIUnknown@@@Z @ 0x69BB17BA (--0CContextMenuForwarder@@QAE@PAUIUnknown@@@Z.c)
 */

CContextMenuWithoutVerbs *__thiscall CContextMenuWithoutVerbs::CContextMenuWithoutVerbs(
        CContextMenuWithoutVerbs *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3)
{
  CContextMenuWithoutVerbs *result; // eax

  CContextMenuForwarder::CContextMenuForwarder(this, a2);
  *(_DWORD *)this = &CContextMenuWithoutVerbs::`vftable'{for `IContextMenu3'};
  result = this;
  *((_DWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CContextMenuWithoutVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 17) = L"cut";
  return result;
}
