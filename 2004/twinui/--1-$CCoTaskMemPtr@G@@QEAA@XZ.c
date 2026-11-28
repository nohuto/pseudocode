/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015DE0C
 * Callers:
 *     _BroadcastDVRComponent::EvaluateIfViewIsGame_::_1_::dtor$2 @ 0x1800D7DB8 (_BroadcastDVRComponent--EvaluateIfViewIsGame_--_1_--dtor$2.c)
 *     _GameDVR_OutputDebug::Initialize_::_1_::dtor$0 @ 0x1800D83F7 (_GameDVR_OutputDebug--Initialize_--_1_--dtor$0.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$0 @ 0x1800D85E2 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$0.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$1 @ 0x1800D85F4 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$1.c)
 *     _CShellFeedbackService::GetRunningApps_::_1_::dtor$2 @ 0x18021C5AF (_CShellFeedbackService--GetRunningApps_--_1_--dtor$2.c)
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$3 @ 0x1802DAF6B (_CAppInstanceFolder--BindToObject_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetAttributesOf_::_1_::dtor$1 @ 0x1802DBD8E (_CAppInstanceFolder--GetAttributesOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDetailsEx_::_1_::dtor$1 @ 0x1802DC09A (_CAppInstanceFolder--GetDetailsEx_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$3 @ 0x1802DC380 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$1 @ 0x1802DCC3C (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$1 @ 0x1802DDFCD (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$4 @ 0x1802DE81B (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$4.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$7 @ 0x1802DE83F (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$7.c)
 *     _CAppInstanceView::EqualsViewIDList_::_1_::dtor$0 @ 0x1802E3C7E (_CAppInstanceView--EqualsViewIDList_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$1 @ 0x1802E46D9 (_CAppInstanceView--GetAppName_--_1_--dtor$1.c)
 *     _CAppInstanceView::_CreateDelegateAppItem_::_1_::dtor$0 @ 0x1802EB4A1 (_CAppInstanceView--_CreateDelegateAppItem_--_1_--dtor$0.c)
 *     __GetFastPropertyStore_::_1_::dtor$0 @ 0x1802EC449 (__GetFastPropertyStore_--_1_--dtor$0.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$1 @ 0x1802FE68A (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$1.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$2 @ 0x1802FE696 (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$2.c)
 *     _CPickerController::_AppendExtension_::_1_::dtor$0 @ 0x18030925E (_CPickerController--_AppendExtension_--_1_--dtor$0.c)
 *     _CPickerController::_GetResults_::_1_::dtor$0 @ 0x18030A2DA (_CPickerController--_GetResults_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$3 @ 0x18030AF21 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$4 @ 0x18030AF2D (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$4.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0 @ 0x180323177 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$0 @ 0x180323587 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$1 @ 0x180325112 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$2 @ 0x18032557F (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$2.c)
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
