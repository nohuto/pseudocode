/*
 * XREFs of ??0CHomeGroupUserFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C617DA
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C61F00 (-CreateViewObject@CHomeGroupUserFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CHomeGroupUserFolderViewCB *__thiscall CHomeGroupUserFolderViewCB::CHomeGroupUserFolderViewCB(
        CHomeGroupUserFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CHomeGroupUserFolderViewCB *result; // eax

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 145439);
  *(_DWORD *)this = &COtherUsersFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  result = this;
  *((_DWORD *)this + 1) = &CHomeGroupUserFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CHomeGroupUserFolderViewCB::`vftable'{for `CObjectWithSite'};
  return result;
}
