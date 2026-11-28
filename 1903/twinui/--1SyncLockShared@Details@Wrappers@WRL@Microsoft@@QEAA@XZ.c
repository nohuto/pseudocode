/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18010FD94
 * Callers:
 *     ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800AD7B0 (-get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AD8F0 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AD9E0 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800ADA40 (-get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800ADAA0 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$0 @ 0x1800DCFC0 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$0.c)
 *     ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1801660C0 (-get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$0 @ 0x1801F3F89 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$0.c)
 *     _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::dtor$1 @ 0x18030AA16 (_InkWorkspaceHostedAppsManager--GetThumbnailForInkWorkspace_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(
        Microsoft::WRL::Wrappers::Details::SyncLockShared *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
