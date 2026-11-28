/*
 * XREFs of ??0CResultsFolderViewCB@@QAE@PAVCResultsFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB1972
 * Callers:
 *     ?CreateViewObject@CResultsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB2470 (-CreateViewObject@CResultsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CResultsFolderViewCB *__thiscall CResultsFolderViewCB::CResultsFolderViewCB(
        CResultsFolderViewCB *this,
        struct CResultsFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a3, 0);
  *(_DWORD *)this = &CResultsFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CResultsFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CResultsFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = a2;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a2 + 3) + 4))(
    *(_DWORD *)(**((_DWORD **)a2 + 3) + 4),
    *((_DWORD *)a2 + 3));
  return this;
}
