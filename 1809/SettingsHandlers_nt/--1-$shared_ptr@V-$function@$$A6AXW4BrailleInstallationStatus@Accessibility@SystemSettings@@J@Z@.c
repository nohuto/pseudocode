/*
 * XREFs of ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x180023F8C
 * Callers:
 *     _std::make_shared_SystemSettings::DataModel::ColorFilteringSettingState__::_1_::dtor$1 @ 0x180016E9C (_std--make_shared_SystemSettings--DataModel--ColorFilteringSettingState__--_1_--dtor$1.c)
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180018150 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleDriverSettings__::_1_::dtor$1 @ 0x180022D2D (_std--make_shared_SystemSettings--Accessibility--BrailleDriverSettings__--_1_--dtor$1.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleInstaller__::_1_::dtor$1 @ 0x180022DD0 (_std--make_shared_SystemSettings--Accessibility--BrailleInstaller__--_1_--dtor$1.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleNotificationTimeoutSettings__::_1_::dtor$1 @ 0x180022EA6 (_std--make_shared_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings_ea_180022EA6.c)
 *     _std::make_shared_SystemSettings::Accessibility::CursorRepresentationSettings__::_1_::dtor$1 @ 0x180022F7E (_std--make_shared_SystemSettings--Accessibility--CursorRepresentationSettings__--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::dtor$2 @ 0x18002371A (_SystemSettings--Accessibility--CBrailleDriverSetting--CBrailleDriverSetting_--_1_--dtor$2.c)
 *     _SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork_::_1_::dtor$1 @ 0x180024E6D (_SystemSettings--Accessibility--CBrailleDriverSetting--DoGenericAsyncWork_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver_::_1_::dtor$0 @ 0x180026E61 (_SystemSettings--Accessibility--BrailleDriverSettings--SetBrailleDriver_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$0 @ 0x18002A6E2 (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSetting_--_1_--dtor.c)
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$2 @ 0x18002A6FA (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSettin_ea_18002A6FA.c)
 *     _SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor$0 @ 0x18002A882 (_SystemSettings--DataModel--ColorFilteringFilterTypeSetting--ColorFilteringFilterTypeSetting_--_.c)
 *     _SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor$2 @ 0x18002A89A (_SystemSettings--DataModel--ColorFilteringFilterTypeSetting--ColorFilteringFilterTy_ea_18002A89A.c)
 *     _std::make_shared_std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)__std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)____::_1_::dtor$1 @ 0x180034868 (_std--make_shared_std--function_void___cdecl(enum_SystemSettings--Accessibility--Br_ea_180034868.c)
 *     _std::make_shared_std::function_void___cdecl(long)__std::function_void___cdecl(long)____::_1_::dtor$1 @ 0x180034D79 (_std--make_shared_std--function_void___cdecl(long)__std--function_void___cdecl(long_ea_180034D79.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$2 @ 0x180046DFF (_wil--cloud_store--buffer_to_blob_--_1_--dtor$2.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$1 @ 0x18008C880 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$2 @ 0x18008C8A0 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$2.c)
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x1800A22E0 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1800A2352 (_SystemSettings--Accessibility--CBrailleInstallationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800AD570 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
