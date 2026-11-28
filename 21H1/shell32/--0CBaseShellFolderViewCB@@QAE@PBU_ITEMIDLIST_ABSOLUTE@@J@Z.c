/*
 * XREFs of ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B
 * Callers:
 *     ??0CControlPanelCategoryViewCallback@@QAE@PAVCControlPanelCategoryFolder@@@Z @ 0x698ED5FC (--0CControlPanelCategoryViewCallback@@QAE@PAVCControlPanelCategoryFolder@@@Z.c)
 *     ??0CFSFolderViewCB@@QAE@PAUIFSFolderPriv@@@Z @ 0x698ED70B (--0CFSFolderViewCB@@QAE@PAUIFSFolderPriv@@@Z.c)
 *     ??0CWrapOldCallback@@QAE@PAU_CSFV@@@Z @ 0x69AD0D66 (--0CWrapOldCallback@@QAE@PAU_CSFV@@@Z.c)
 *     ??0CBitBucketViewCB@@AAE@PAVCBitBucket@@PAUIRecycleBinManager@@@Z @ 0x69AF1DBC (--0CBitBucketViewCB@@AAE@PAVCBitBucket@@PAUIRecycleBinManager@@@Z.c)
 *     ??0CCommonPlacesViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B10937 (--0CCommonPlacesViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ??0CLayoutFolderCB@@QAE@PAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@@Z @ 0x69B13206 (--0CLayoutFolderCB@@QAE@PAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@@Z.c)
 *     ??0CPublishedItemsFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x69B488AB (--0CPublishedItemsFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     ??0CMergedFolderViewCB@@QAE@PAVCMergedFolder@@@Z @ 0x69B62161 (--0CMergedFolderViewCB@@QAE@PAVCMergedFolder@@@Z.c)
 *     ??0COtherUsersFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69B682E0 (--0COtherUsersFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??0CTasksFolderCallback@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B82830 (--0CTasksFolderCallback@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CControlPanelViewCallback@@QAE@PAVCControlPanelFolder@@@Z @ 0x69BA9527 (--0CControlPanelViewCallback@@QAE@PAVCControlPanelFolder@@@Z.c)
 *     ??0CResultsFolderViewCB@@QAE@PAVCResultsFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB1972 (--0CResultsFolderViewCB@@QAE@PAVCResultsFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CSharePointViewFVCB@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C1C804 (--0CSharePointViewFVCB@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z @ 0x69C22C27 (--0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z.c)
 *     ??0CHomeGroupUserGroupedViewCB@@AAE@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@@@Z @ 0x69C46182 (--0CHomeGroupUserGroupedViewCB@@AAE@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@.c)
 *     ??0CNetFolderViewCB@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C60870 (--0CNetFolderViewCB@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CHomeGroupUserFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C617DA (--0CHomeGroupUserFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

CBaseShellFolderViewCB *__thiscall CBaseShellFolderViewCB::CBaseShellFolderViewCB(
        CBaseShellFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // [esp+0h] [ebp-4h]
  struct _ITEMIDLIST_RELATIVE **savedregs; // [esp+4h] [ebp+0h]

  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *(_DWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 9) = a3;
  SHILClone(v5, savedregs);
  return this;
}
