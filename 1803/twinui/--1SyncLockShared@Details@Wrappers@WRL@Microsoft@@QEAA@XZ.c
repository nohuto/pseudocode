/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180095A94
 * Callers:
 *     _CVirtualDesktop::IsViewVisible_::_1_::dtor$0 @ 0x1800752EA (_CVirtualDesktop--IsViewVisible_--_1_--dtor$0.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$0 @ 0x180075C10 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$0.c)
 *     ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F08B0 (-get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800F0940 (-get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1800F0A80 (-get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0AD0 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0B20 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0D00 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$0 @ 0x18017F03C (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$0.c)
 *     _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::dtor$1 @ 0x180284980 (_InkWorkspaceHostedAppsManager--GetThumbnailForInkWorkspace_--_1_--dtor$1.c)
 *     _CVirtualDesktopManager::CanViewMoveDesktops_::_1_::dtor$0 @ 0x18038566C (_CVirtualDesktopManager--CanViewMoveDesktops_--_1_--dtor$0.c)
 *     _CVirtualDesktopManager::GetAdjacentDesktop_::_1_::dtor$0 @ 0x180385972 (_CVirtualDesktopManager--GetAdjacentDesktop_--_1_--dtor$0.c)
 *     _CVirtualDesktopManager::GetCount_::_1_::dtor$0 @ 0x180385A23 (_CVirtualDesktopManager--GetCount_--_1_--dtor$0.c)
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$0 @ 0x180385E3A (_CVirtualDesktopManager--GetDesktopSwitchIncludeExcludeViews_--_1_--dtor$0.c)
 *     _VirtualDesktopsApi::GetWindowDesktopId_::_1_::dtor$0 @ 0x18038C891 (_VirtualDesktopsApi--GetWindowDesktopId_--_1_--dtor$0.c)
 *     _VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop_::_1_::dtor$0 @ 0x18038CA01 (_VirtualDesktopsApi--IsWindowOnCurrentVirtualDesktop_--_1_--dtor$0.c)
 *     _VirtualDesktopAcessibility::GetCurrentDesktopName_::_1_::dtor$0 @ 0x18038D1F8 (_VirtualDesktopAcessibility--GetCurrentDesktopName_--_1_--dtor$0.c)
 *     _VirtualPinnedAppsHandler::IsAppIdPinned_::_1_::dtor$0 @ 0x180392003 (_VirtualPinnedAppsHandler--IsAppIdPinned_--_1_--dtor$0.c)
 *     _VirtualPinnedAppsHandler::IsViewPinned_::_1_::dtor$0 @ 0x18039207F (_VirtualPinnedAppsHandler--IsViewPinned_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
