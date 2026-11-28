/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EE7C4
 * Callers:
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$0 @ 0x1800C2FB0 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$0.c)
 *     ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014A8C0 (-get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18014A970 (-get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x18014AB50 (-get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014ABB0 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014AC10 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014AE90 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$0 @ 0x1801DBA0B (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$0.c)
 *     _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::dtor$1 @ 0x1802EABD6 (_InkWorkspaceHostedAppsManager--GetThumbnailForInkWorkspace_--_1_--dtor$1.c)
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x18040B440 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18040B790 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x18040B870 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
