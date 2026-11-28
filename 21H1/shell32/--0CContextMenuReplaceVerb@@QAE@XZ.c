/*
 * XREFs of ??0CContextMenuReplaceVerb@@QAE@XZ @ 0x69CB56F0
 * Callers:
 *     _Create_ContextMenuReplaceVerbs@24 @ 0x69CB742B (_Create_ContextMenuReplaceVerbs@24.c)
 * Callees:
 *     ??0CContextMenuOnContextMenuArray@@IAE@XZ @ 0x69CB55AA (--0CContextMenuOnContextMenuArray@@IAE@XZ.c)
 */

CContextMenuReplaceVerb *__thiscall CContextMenuReplaceVerb::CContextMenuReplaceVerb(CContextMenuReplaceVerb *this)
{
  CContextMenuReplaceVerb *result; // eax

  CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(this);
  *(_DWORD *)this = &CContextMenuReplaceVerb::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CContextMenuReplaceVerb::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  return result;
}
