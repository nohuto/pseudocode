/*
 * XREFs of ??0COtherUsersFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803662AC
 * Callers:
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180366B60 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800D9C48 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

COtherUsersFolderViewCB *__fastcall COtherUsersFolderViewCB::COtherUsersFolderViewCB(
        COtherUsersFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 145439);
  *((_DWORD *)this + 20) = a3;
  *(_QWORD *)this = &COtherUsersFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &COtherUsersFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CPublishedItemsFolderViewCB::`vftable'{for `CObjectWithSite'};
  return this;
}
