/*
 * XREFs of __tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll @ 0x1801160DD
 * Callers:
 *     __imp_load_STORAGE_SHGetDesktopFolderWorker @ 0x1801160D1 (__imp_load_STORAGE_SHGetDesktopFolderWorker.c)
 *     __imp_load_STORAGE_SHCreateShellItemArray @ 0x18011615C (__imp_load_STORAGE_SHCreateShellItemArray.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromDataObject @ 0x18011616E (__imp_load_STORAGE_SHCreateShellItemArrayFromDataObject.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromIDLists @ 0x180116180 (__imp_load_STORAGE_SHCreateShellItemArrayFromIDLists.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromShellItem @ 0x180116192 (__imp_load_STORAGE_SHCreateShellItemArrayFromShellItem.c)
 *     __imp_load_STORAGE_SHConfirmOperation @ 0x1801161A4 (__imp_load_STORAGE_SHConfirmOperation.c)
 *     __imp_load_STORAGE_SHCreateDirectory @ 0x1801161B6 (__imp_load_STORAGE_SHCreateDirectory.c)
 *     __imp_load_STORAGE_SHCreateDirectoryExA @ 0x1801161C8 (__imp_load_STORAGE_SHCreateDirectoryExA.c)
 *     __imp_load_STORAGE_SHFileOperationA @ 0x1801161DA (__imp_load_STORAGE_SHFileOperationA.c)
 *     __imp_load_STORAGE_SHFileOperation @ 0x1801161EC (__imp_load_STORAGE_SHFileOperation.c)
 *     __imp_load_STORAGE_SHFreeNameMappings @ 0x1801161FE (__imp_load_STORAGE_SHFreeNameMappings.c)
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItem @ 0x180116210 (__imp_load_STORAGE_CStorageItem_GetValidatedStorageItem.c)
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItemObject @ 0x180116222 (__imp_load_STORAGE_CStorageItem_GetValidatedStorageItemObject.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller @ 0x180116234 (__imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller @ 0x180116246 (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage @ 0x180116258 (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle @ 0x18011626A (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage @ 0x18011627C (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage.c)
 *     __imp_load_STORAGE_GetShellItemFromStorageItem @ 0x18011628E (__imp_load_STORAGE_GetShellItemFromStorageItem.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_PartialTrustCaller @ 0x1801162A0 (__imp_load_STORAGE_CreateStorageItemFromPath_PartialTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage @ 0x1801162B2 (__imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage.c)
 *     __imp_load_STORAGE_GetSystemPersistedStorageItemList @ 0x1801162C4 (__imp_load_STORAGE_GetSystemPersistedStorageItemList.c)
 *     __imp_load_STORAGE_SHGetPathFromMsUri @ 0x1801162D6 (__imp_load_STORAGE_SHGetPathFromMsUri.c)
 *     __imp_load_STORAGE_SHValidateMSUri @ 0x1801162E8 (__imp_load_STORAGE_SHValidateMSUri.c)
 *     __imp_load_STORAGE_SHPathPrepareForWriteW @ 0x1801162FA (__imp_load_STORAGE_SHPathPrepareForWriteW.c)
 *     __imp_load_STORAGE_SHPathPrepareForWriteA @ 0x18011630C (__imp_load_STORAGE_SHPathPrepareForWriteA.c)
 *     __imp_load_STORAGE_CEnumFiles_CreateInstance @ 0x18011631E (__imp_load_STORAGE_CEnumFiles_CreateInstance.c)
 *     __imp_load_STORAGE_AddItemToRecentDocs @ 0x180116330 (__imp_load_STORAGE_AddItemToRecentDocs.c)
 *     __imp_load_STORAGE_SHAddToRecentDocs @ 0x180116342 (__imp_load_STORAGE_SHAddToRecentDocs.c)
 *     __imp_load_STORAGE_SHAddToRecentDocsEx @ 0x180116354 (__imp_load_STORAGE_SHAddToRecentDocsEx.c)
 *     __imp_load_STORAGE_AddNewFolderToFrequentPlaces @ 0x180116366 (__imp_load_STORAGE_AddNewFolderToFrequentPlaces.c)
 *     __imp_load_STORAGE_ClearDestinationsForAllApps @ 0x180116378 (__imp_load_STORAGE_ClearDestinationsForAllApps.c)
 *     __imp_load_STORAGE_MakeDestinationItem @ 0x18011638A (__imp_load_STORAGE_MakeDestinationItem.c)
 *     __imp_load_STORAGE_CreateSortColumnArrayFromListDesc @ 0x18011639C (__imp_load_STORAGE_CreateSortColumnArrayFromListDesc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_storage_exports_external_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
