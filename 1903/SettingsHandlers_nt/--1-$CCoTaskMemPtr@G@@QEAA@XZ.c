/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B73E0
 * Callers:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180039CB4 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@Sys.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B8EF0 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue_::_1_::dtor$0 @ 0x18010B51C (_SystemSettings--DataModel--CDirectAccessListener--_GetConfigStringValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetDate_::_1_::dtor$0 @ 0x18010B63C (_SystemSettings--DataModel--CDirectAccessListener--_GetDate_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$3 @ 0x180168247 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$4 @ 0x180168253 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$1 @ 0x18016AC1D (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18016AC1D.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$2 @ 0x18016AC29 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18016AC29.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$0 @ 0x180172F40 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$1 @ 0x180172F4C (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$3 @ 0x180175448 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x180178608 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$2 @ 0x180178614 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$2.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801E26A4 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801E764C (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1801E9840 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801EB954 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801ECDC4 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1801ED754 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801EDCD4 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder_::_1_::dtor$3 @ 0x18021BA00 (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByShellFolder_ea_18021BA00.c)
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
