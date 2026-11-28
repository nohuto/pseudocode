/*
 * XREFs of ??0CNetFolderViewCB@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C60870
 * Callers:
 *     _CNetFolderViewCB_CreateInstance@8 @ 0x69C60D88 (_CNetFolderViewCB_CreateInstance@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CNetFolderViewCB *__thiscall CNetFolderViewCB::CNetFolderViewCB(
        CNetFolderViewCB *this,
        struct CNetFolderUI *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a3, 143391);
  *((_DWORD *)this + 10) = a2;
  *(_DWORD *)this = &CNetFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CNetFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CNetFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, struct CNetFolderUI *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
