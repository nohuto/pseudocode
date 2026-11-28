/*
 * XREFs of ??0CContextMenuOnContextMenuArray@@IAE@XZ @ 0x69CB55AA
 * Callers:
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAE@XZ @ 0x69CB5601 (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAE@XZ.c)
 *     ??0CContextMenuReplaceVerb@@QAE@XZ @ 0x69CB56F0 (--0CContextMenuReplaceVerb@@QAE@XZ.c)
 *     _Create_ContextMenuOnContextMenuArray@16 @ 0x69CB72C3 (_Create_ContextMenuOnContextMenuArray@16.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0CObjectWithSite@@QAE@XZ @ 0x69A1EA61 (--0CObjectWithSite@@QAE@XZ.c)
 */

CContextMenuOnContextMenuArray *__thiscall CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(
        CContextMenuOnContextMenuArray *this)
{
  _DWORD *v2; // ecx
  size_t v4; // [esp-4h] [ebp-8h]

  CObjectWithSite::CObjectWithSite((CContextMenuOnContextMenuArray *)((char *)this + 8));
  *(_DWORD *)this = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  LODWORD(v4) = 80;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *v2 = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 29) = 1;
  memset((char *)this + 36, 0, v4);
  return this;
}
