/*
 * XREFs of ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180473FA8
 * Callers:
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x180474048 (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ.c)
 *     ??0CContextMenuReplaceVerb@@QEAA@XZ @ 0x180474148 (--0CContextMenuReplaceVerb@@QEAA@XZ.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1804763D8 (Create_ContextMenuOnContextMenuArray.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

CContextMenuOnContextMenuArray *__fastcall CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(
        CContextMenuOnContextMenuArray *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 52) = 1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  memset_0((char *)this + 88, 0, 0x28uLL);
  memset_0((char *)this + 128, 0, 0x50uLL);
  return this;
}
