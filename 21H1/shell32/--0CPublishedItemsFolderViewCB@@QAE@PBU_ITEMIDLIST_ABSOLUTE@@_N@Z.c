/*
 * XREFs of ??0CPublishedItemsFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x69B488AB
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CA20 (-v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CPublishedItemsFolderViewCB *__thiscall CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(
        CPublishedItemsFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        bool a3)
{
  CPublishedItemsFolderViewCB *result; // eax

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 145439);
  *((_BYTE *)this + 40) = a3;
  result = this;
  *(_DWORD *)this = &CPublishedItemsFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CHomeGroupUserFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CPublishedItemsFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CPublishedItemsFolderViewCB::`vftable'{for `CObjectWithSite'};
  return result;
}
