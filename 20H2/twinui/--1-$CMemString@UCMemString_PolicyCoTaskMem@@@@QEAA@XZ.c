/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180142590
 * Callers:
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$0 @ 0x1802DCECC (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1802DE804 (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$3 @ 0x1802DEA56 (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1802DF397 (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x1802E2E84 (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::CreateViewWindow_::_1_::dtor$2 @ 0x1802E3E01 (_CAppInstanceView--CreateViewWindow_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$2 @ 0x1802E5255 (_CAppInstanceView--GetAppName_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x1802E53F7 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$1 @ 0x1802E5FFE (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x1802E600A (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$1 @ 0x1802E8134 (_CAppInstanceView--InitializeContractEventArgs_--_1_--dtor$1.c)
 *     _CFileOpenPickerUIBase::_GetValidatedItem_::_1_::dtor$0 @ 0x1802F85B5 (_CFileOpenPickerUIBase--_GetValidatedItem_--_1_--dtor$0.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x1802FA832 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x180306406 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x18030AB98 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x18030B5C4 (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     _CPickerController::CPickerController_::_1_::dtor$6 @ 0x180313F63 (_CPickerController--CPickerController_--_1_--dtor$6.c)
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x180323235 (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::CSplashScreenTimer_::_1_::dtor$3 @ 0x1803B0158 (_CSplashScreenTimer--CSplashScreenTimer_--_1_--dtor$3.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803B100B (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
