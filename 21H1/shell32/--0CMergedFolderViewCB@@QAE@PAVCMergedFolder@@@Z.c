/*
 * XREFs of ??0CMergedFolderViewCB@@QAE@PAVCMergedFolder@@@Z @ 0x69B62161
 * Callers:
 *     ??0CCDBurnFolderViewCB@@AAE@PAVCCDBurnFolder@@@Z @ 0x69B5DC94 (--0CCDBurnFolderViewCB@@AAE@PAVCCDBurnFolder@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YGJPAVCMergedFolder@@PAPAUIShellFolderViewCB@@@Z @ 0x69B62A71 (-CMergedFolderViewCB_CreateInstance@@YGJPAVCMergedFolder@@PAPAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CMergedFolderViewCB *__thiscall CMergedFolderViewCB::CMergedFolderViewCB(
        CMergedFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[11], a2[23] != 0 ? 143487 : 143391);
  *((_DWORD *)this + 10) = a2;
  *(_DWORD *)this = &CMergedFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CMergedFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*((void (__thiscall **)(_DWORD, const struct _ITEMIDLIST_ABSOLUTE **))*a2 + 1))(*((_DWORD *)*a2 + 1), a2);
  return this;
}
