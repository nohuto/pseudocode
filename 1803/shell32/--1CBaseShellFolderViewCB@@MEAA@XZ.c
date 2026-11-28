/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x18008CFDC
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x18008D450 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x1800CB4F8 (--_GCDrivesViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1800D4F08 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x1802289EC (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x180265A00 (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180268C50 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18028C958 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802C8090 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1802ED9E4 (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x18031B26C (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x18032B6C0 (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1803BEC40 (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x1803F07F8 (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x180402368 (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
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
  SafeRelease<IUnknown>((CNavigationSite **)this + 5);
}
