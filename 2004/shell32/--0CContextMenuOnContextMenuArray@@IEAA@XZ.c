/*
 * XREFs of ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1805113CC
 * Callers:
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x18051146C (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ.c)
 *     ??0CContextMenuReplaceVerb@@QEAA@XZ @ 0x1805115E8 (--0CContextMenuReplaceVerb@@QEAA@XZ.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x180513A00 (Create_ContextMenuOnContextMenuArray.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x1800D0A14 (--0CObjectWithSite@@QEAA@XZ.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

CContextMenuOnContextMenuArray *__fastcall CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(
        CContextMenuOnContextMenuArray *this)
{
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CContextMenuOnContextMenuArray *)((char *)this + 16));
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *(_QWORD *)this = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  *v2 = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 52) = 1;
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  *((_OWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *(_OWORD *)((char *)this + 104) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  memset_0((char *)this + 128, 0, 0x50uLL);
  return this;
}
