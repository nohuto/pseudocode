/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1801603CC
 * Callers:
 *     _BroadcastDVRComponent::EvaluateIfViewIsGame_::_1_::dtor$2 @ 0x1800DB32E (_BroadcastDVRComponent--EvaluateIfViewIsGame_--_1_--dtor$2.c)
 *     _GameDVR_OutputDebug::Initialize_::_1_::dtor$0 @ 0x1800DB957 (_GameDVR_OutputDebug--Initialize_--_1_--dtor$0.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$0 @ 0x1800DBB52 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$0.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$1 @ 0x1800DBB64 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$1.c)
 *     _CShellFeedbackService::GetRunningApps_::_1_::dtor$2 @ 0x18021E27F (_CShellFeedbackService--GetRunningApps_--_1_--dtor$2.c)
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$3 @ 0x1802DBADB (_CAppInstanceFolder--BindToObject_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetAttributesOf_::_1_::dtor$1 @ 0x1802DC8FE (_CAppInstanceFolder--GetAttributesOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDetailsEx_::_1_::dtor$1 @ 0x1802DCC0A (_CAppInstanceFolder--GetDetailsEx_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$3 @ 0x1802DCEF0 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$1 @ 0x1802DD7AC (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$1 @ 0x1802DEB3D (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$4 @ 0x1802DF38B (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$4.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$7 @ 0x1802DF3AF (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$7.c)
 *     _CAppInstanceView::EqualsViewIDList_::_1_::dtor$0 @ 0x1802E47EE (_CAppInstanceView--EqualsViewIDList_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$1 @ 0x1802E5249 (_CAppInstanceView--GetAppName_--_1_--dtor$1.c)
 *     _CAppInstanceView::_CreateDelegateAppItem_::_1_::dtor$0 @ 0x1802EC011 (_CAppInstanceView--_CreateDelegateAppItem_--_1_--dtor$0.c)
 *     __GetFastPropertyStore_::_1_::dtor$0 @ 0x1802ECFB9 (__GetFastPropertyStore_--_1_--dtor$0.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$1 @ 0x1802FF1FA (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$1.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$2 @ 0x1802FF206 (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$2.c)
 *     _CPickerController::_AppendExtension_::_1_::dtor$0 @ 0x180309DCE (_CPickerController--_AppendExtension_--_1_--dtor$0.c)
 *     _CPickerController::_GetResults_::_1_::dtor$0 @ 0x18030AE4A (_CPickerController--_GetResults_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$3 @ 0x18030BA91 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$4 @ 0x18030BA9D (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$4.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0 @ 0x180323CE7 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$0 @ 0x1803240F7 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$1 @ 0x180325C82 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$2 @ 0x1803260EF (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
