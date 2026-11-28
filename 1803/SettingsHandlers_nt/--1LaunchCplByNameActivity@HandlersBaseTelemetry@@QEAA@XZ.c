/*
 * XREFs of ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x1801DB26C
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801DB360 (-Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke_::_1_::dtor$0 @ 0x1801DB4EA (_SystemSettings--DataModel--LaunchControlPanelSettingByName--Invoke_--_1_--dtor$0.c)
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801EA840 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::Encryption::BitLockerActionSetting::Invoke_::_1_::dtor$0 @ 0x1801EAA10 (_SystemSettings--Encryption--BitLockerActionSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018409C (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(
        HandlersBaseTelemetry::LaunchCplByNameActivity *this)
{
  *(_QWORD *)this = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
