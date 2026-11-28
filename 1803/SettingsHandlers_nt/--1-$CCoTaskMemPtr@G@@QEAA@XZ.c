/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180097418
 * Callers:
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue_::_1_::dtor$0 @ 0x1800E2712 (_SystemSettings--DataModel--CDirectAccessListener--_GetConfigStringValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetDate_::_1_::dtor$0 @ 0x1800E280A (_SystemSettings--DataModel--CDirectAccessListener--_GetDate_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$3 @ 0x18019614D (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$4 @ 0x180196159 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$1 @ 0x180198761 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_180198761.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$2 @ 0x18019876D (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18019876D.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$0 @ 0x1801A08D0 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$1 @ 0x1801A08DC (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$3 @ 0x1801A2BDB (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x1801A56FA (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$2 @ 0x1801A5706 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$2.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18020E518 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180212FD4 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180215290 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180217354 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180218878 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x180219228 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180219760 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder_::_1_::dtor$3 @ 0x18024A91A (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByShellFolder_ea_18024A91A.c)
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
