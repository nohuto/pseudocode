/*
 * XREFs of ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801C9720
 * Callers:
 *     _SystemSettings::DataModel::CRadioInstance::SetValue_::_1_::dtor$0 @ 0x1801CB29D (_SystemSettings--DataModel--CRadioInstance--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F2EA8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C9578 (--1-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C9B78 (-Destroy@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801CBCB8 (-reset@-$shared_object@V-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this)
{
  *(_QWORD *)this = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((RadioSettingsTelemetry::RadioEnabledActivity *)((char *)this + 8));
}
