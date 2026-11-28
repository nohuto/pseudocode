/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800F982C
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x1800F97E4 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1802765F8 (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x180276634 (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1802C339C (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x1802C698C (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802ECE3C (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z @ 0x18030D92C (--_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x18032B5A4 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x180353EE4 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x180354244 (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803830A8 (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x18038D89C (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180432BF0 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x18046019C (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x18048128C (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 5);
}
