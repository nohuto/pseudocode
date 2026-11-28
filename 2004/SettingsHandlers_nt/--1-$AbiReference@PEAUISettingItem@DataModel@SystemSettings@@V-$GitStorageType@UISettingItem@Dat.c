/*
 * XREFs of ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x1800432EC
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x1802402E9 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___Windows--Foundat_ea_1802402E9.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x180240CDD (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISettingItem___Wi.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x18024E067 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18024E067.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$1 @ 0x18024EA8D (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$2 @ 0x180251D88 (_SystemSettings--StorageSenseHandlers--CAppPackageList--Evaluate_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository_::_1_::dtor$0 @ 0x180251D9A (_SystemSettings--DataModel--CLockdownAppSetting--PopulateAppInfoFromStateRepository_ea_180251D9A.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$1 @ 0x18025858B (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$1 @ 0x1802585E5 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$1 @ 0x180258609 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
