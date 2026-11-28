/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180106814
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x1801067CC (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     _CWrapOldCallback::CWrapOldCallback_::_1_::dtor$0 @ 0x1802A4E57 (_CWrapOldCallback--CWrapOldCallback_--_1_--dtor$0.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1802A4E6C (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x1802A4EA8 (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1802F3A5C (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x1802F6F9C (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     _CBitBucketViewCB::CBitBucketViewCB_::_1_::dtor$0 @ 0x18031EB06 (_CBitBucketViewCB--CBitBucketViewCB_--_1_--dtor$0.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18031ED34 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z @ 0x18034031C (--_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z.c)
 *     _CMergedFolderViewCB::CMergedFolderViewCB_::_1_::dtor$0 @ 0x18035ECC3 (_CMergedFolderViewCB--CMergedFolderViewCB_--_1_--dtor$0.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x18035ECD8 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803872D8 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x18038764C (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     _CControlPanelViewCallback::CControlPanelViewCallback_::_1_::dtor$0 @ 0x1803B6D1C (_CControlPanelViewCallback--CControlPanelViewCallback_--_1_--dtor$0.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803B6D30 (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     _CResultsFolderViewCB::CResultsFolderViewCB_::_1_::dtor$0 @ 0x1803C1607 (_CResultsFolderViewCB--CResultsFolderViewCB_--_1_--dtor$0.c)
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x1803C196C (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x180455AED (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180455B38 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     _CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB_::_1_::dtor$0 @ 0x180487352 (_CHomeGroupUserGroupedViewCB--CHomeGroupUserGroupedViewCB_--_1_--dtor$0.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x18048743C (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     _CNetFolderViewCB::CNetFolderViewCB_::_1_::dtor$0 @ 0x1804A7F41 (_CNetFolderViewCB--CNetFolderViewCB_--_1_--dtor$0.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x1804A7F54 (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 5);
}
