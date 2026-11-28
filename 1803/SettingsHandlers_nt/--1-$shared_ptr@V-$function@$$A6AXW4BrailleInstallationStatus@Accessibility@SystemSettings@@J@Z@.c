/*
 * XREFs of ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x1800222D8
 * Callers:
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180014B78 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     _std::make_shared_SystemSettings::DataModel::ColorFilteringSettingState__::_1_::dtor$1 @ 0x180017C70 (_std--make_shared_SystemSettings--DataModel--ColorFilteringSettingState__--_1_--dtor$1.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleDriverSettings__::_1_::dtor$1 @ 0x180021134 (_std--make_shared_SystemSettings--Accessibility--BrailleDriverSettings__--_1_--dtor$1.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleInstaller__::_1_::dtor$1 @ 0x1800211D0 (_std--make_shared_SystemSettings--Accessibility--BrailleInstaller__--_1_--dtor$1.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleNotificationTimeoutSettings__::_1_::dtor$1 @ 0x1800212C2 (_std--make_shared_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings_ea_1800212C2.c)
 *     _std::make_shared_SystemSettings::Accessibility::CursorRepresentationSettings__::_1_::dtor$1 @ 0x1800213B2 (_std--make_shared_SystemSettings--Accessibility--CursorRepresentationSettings__--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::dtor$2 @ 0x180021B16 (_SystemSettings--Accessibility--CBrailleDriverSetting--CBrailleDriverSetting_--_1_--dtor$2.c)
 *     _SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork_::_1_::dtor$1 @ 0x18002306D (_SystemSettings--Accessibility--CBrailleDriverSetting--DoGenericAsyncWork_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver_::_1_::dtor$0 @ 0x180024BA1 (_SystemSettings--Accessibility--BrailleDriverSettings--SetBrailleDriver_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$0 @ 0x180027C62 (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSetting_--_1_--dtor.c)
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$2 @ 0x180027C7A (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSettin_ea_180027C7A.c)
 *     _SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor$0 @ 0x180027DF6 (_SystemSettings--DataModel--ColorFilteringFilterTypeSetting--ColorFilteringFilterTypeSetting_--_.c)
 *     _SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor$2 @ 0x180027E0E (_SystemSettings--DataModel--ColorFilteringFilterTypeSetting--ColorFilteringFilterTy_ea_180027E0E.c)
 *     _std::make_shared_std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)__std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)____::_1_::dtor$1 @ 0x18002FD87 (_std--make_shared_std--function_void___cdecl(enum_SystemSettings--Accessibility--Br_ea_18002FD87.c)
 *     _std::make_shared_std::function_void___cdecl(long)__std::function_void___cdecl(long)____::_1_::dtor$1 @ 0x1800303BC (_std--make_shared_std--function_void___cdecl(long)__std--function_void___cdecl(long_ea_1800303BC.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$2 @ 0x18003EBD7 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$2.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$1 @ 0x180086D0C (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$2 @ 0x180086D1F (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$2.c)
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18009A840 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x18009A8B2 (_SystemSettings--Accessibility--CBrailleInstallationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800A4C10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     ??1CDataDeployment@@UEAA@XZ @ 0x1802259BC (--1CDataDeployment@@UEAA@XZ.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180225D5C (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
