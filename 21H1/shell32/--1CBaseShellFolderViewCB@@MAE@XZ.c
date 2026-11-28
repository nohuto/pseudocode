/*
 * XREFs of ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7
 * Callers:
 *     ??1CControlPanelCategoryViewCallback@@EAE@XZ @ 0x698F3972 (--1CControlPanelCategoryViewCallback@@EAE@XZ.c)
 *     ??_ECFSFolderViewCB@@EAEPAXI@Z @ 0x698F39A9 (--_ECFSFolderViewCB@@EAEPAXI@Z.c)
 *     ??0CWrapOldCallback@@QAE@PAU_CSFV@@@Z @ 0x69AD0D66 (--0CWrapOldCallback@@QAE@PAU_CSFV@@@Z.c)
 *     ??1CWrapOldCallback@@EAE@XZ @ 0x69AD0DDD (--1CWrapOldCallback@@EAE@XZ.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UAEPAXI@Z @ 0x69AD0E50 (--_GCHomeGroupUserFolderViewCB@@UAEPAXI@Z.c)
 *     ??0CBitBucketViewCB@@AAE@PAVCBitBucket@@PAUIRecycleBinManager@@@Z @ 0x69AF1DBC (--0CBitBucketViewCB@@AAE@PAVCBitBucket@@PAUIRecycleBinManager@@@Z.c)
 *     ??1CBitBucketViewCB@@EAE@XZ @ 0x69AF1F69 (--1CBitBucketViewCB@@EAE@XZ.c)
 *     ??_GCCommonPlacesViewCB@@EAEPAXI@Z @ 0x69B10CA4 (--_GCCommonPlacesViewCB@@EAEPAXI@Z.c)
 *     ??1CLayoutFolderCB@@MAE@XZ @ 0x69B13435 (--1CLayoutFolderCB@@MAE@XZ.c)
 *     ??_ECSharePointViewFVCB@@UAEPAXI@Z @ 0x69B48B34 (--_ECSharePointViewFVCB@@UAEPAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MAE@XZ @ 0x69B6223A (--1CMergedFolderViewCB@@MAE@XZ.c)
 *     ??_ECTasksFolderCallback@@EAEPAXI@Z @ 0x69B82A08 (--_ECTasksFolderCallback@@EAEPAXI@Z.c)
 *     ??1CControlPanelViewCallback@@EAE@XZ @ 0x69BA958E (--1CControlPanelViewCallback@@EAE@XZ.c)
 *     ??1CResultsFolderViewCB@@EAE@XZ @ 0x69BB1C43 (--1CResultsFolderViewCB@@EAE@XZ.c)
 *     ??0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z @ 0x69C22C27 (--0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z.c)
 *     ??1CDrivesViewCallback@@EAE@XZ @ 0x69C22CED (--1CDrivesViewCallback@@EAE@XZ.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EAE@XZ @ 0x69C46397 (--1CHomeGroupUserGroupedViewCB@@EAE@XZ.c)
 *     ??1CNetFolderViewCB@@EAE@XZ @ 0x69C608D4 (--1CNetFolderViewCB@@EAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(v2);
  *((_DWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 20);
}
