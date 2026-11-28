/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B4FC
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting_::_1_::dtor$0 @ 0x1802412AB (_SystemSettings--RadialControllerSettings--RadialControllerRemoveAppSetting--RadialControllerRem.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::ContinuumSetting::LaunchConnectApp__::_1_::dtor$3 @ 0x1802462E7 (_Microsoft--WRL--Details--Make_SystemSettings--ContinuumSetting--LaunchConnectApp__--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLockdownUserSetting::CLockdownUserSetting_::_1_::dtor$0 @ 0x18024832D (_SystemSettings--DataModel--CLockdownUserSetting--CLockdownUserSetting_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$0 @ 0x1802483D6 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$0 @ 0x18024B35F (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--CorpDeviceEmailDialog_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$0 @ 0x18024B8F9 (_SystemSettings--Speech--AddVoicesAction--AddVoicesAction_--_1_--dtor$0.c)
 *     _SystemSettings::Input::CInputTouchpadResetAction::CreateInstance_::_1_::dtor$4 @ 0x1802530DF (_SystemSettings--Input--CInputTouchpadResetAction--CreateInstance_--_1_--dtor$4.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool_::_1_::dtor$0 @ 0x180256DBA (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--CDevicesRadialCon.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$0 @ 0x180259097 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CCustomAppToolCollecti.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(
        _QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[26];
  if ( v2 )
  {
    a1[26] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(a1);
}
