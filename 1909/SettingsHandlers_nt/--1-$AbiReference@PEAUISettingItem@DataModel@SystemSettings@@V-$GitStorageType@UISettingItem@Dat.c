/*
 * XREFs of ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x1800B7954
 * Callers:
 *     ?PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18006F258 (-PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     _SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromShellItem_::_1_::dtor$0 @ 0x18006F48C (_SystemSettings--DataModel--CLockdownAppSetting--PopulateAppInfoFromShellItem_--_1_--dtor$0.c)
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18006F4AC (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     _SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository_::_1_::dtor$0 @ 0x18006F83C (_SystemSettings--DataModel--CLockdownAppSetting--PopulateAppInfoFromStateRepository_--_1_--dtor$.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x1800BFD8E (_Windows--Foundation--Collections--Internal--Vector_IInspectable___Windows--Foundat_ea_1800BFD8E.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x1800BFE62 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_1800BFE62.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x18015952E (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18015952E.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName_::_1_::dtor$3 @ 0x18016C10C (_SystemSettings--Personalization--CSlideshowSourceManager--_SetAppName_--_1_--dtor$3.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$2 @ 0x1802179DC (_SystemSettings--StorageSenseHandlers--CAppPackageList--Evaluate_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$1 @ 0x180217F3E (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$1 @ 0x180218B0C (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$1 @ 0x180219B63 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName_::_1_::dtor$1 @ 0x180219FF3 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFamilyName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$1 @ 0x18021A297 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$1.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18008EB58 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
        __int64 *a1)
{
  return XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(a1);
}
