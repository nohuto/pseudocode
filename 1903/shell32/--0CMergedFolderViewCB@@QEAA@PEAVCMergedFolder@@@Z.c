/*
 * XREFs of ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x18032BD14
 * Callers:
 *     ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x180326CB8 (--0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18032C684 (-CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800CCBAC (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CMergedFolderViewCB *__fastcall CMergedFolderViewCB::CMergedFolderViewCB(
        CMergedFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[11], *((_DWORD *)a2 + 40) != 0 ? 143487 : 143391);
  *((_QWORD *)this + 10) = a2;
  *(_QWORD *)this = &CMergedFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CMergedFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*((void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE **))*a2 + 1))(a2);
  return this;
}
