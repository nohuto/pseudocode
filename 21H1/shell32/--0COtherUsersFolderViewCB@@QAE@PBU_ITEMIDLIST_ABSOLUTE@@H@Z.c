/*
 * XREFs of ??0COtherUsersFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69B682E0
 * Callers:
 *     ?CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B68910 (-CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

COtherUsersFolderViewCB *__thiscall COtherUsersFolderViewCB::COtherUsersFolderViewCB(
        COtherUsersFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  COtherUsersFolderViewCB *result; // eax

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 145439);
  *((_DWORD *)this + 10) = a3;
  result = this;
  *(_DWORD *)this = &COtherUsersFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CHomeGroupUserFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &COtherUsersFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CPublishedItemsFolderViewCB::`vftable'{for `CObjectWithSite'};
  return result;
}
