/*
 * XREFs of ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ @ 0x1802398A8
 * Callers:
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180241748 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$0 @ 0x18024184B (_CImmersiveHotkeyNotification--_InvokeSettingsApp_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802396F0 (--1-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?Destroy@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180239A0C (-Destroy@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802433CC (-reset@-$shared_object@V-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::~SettingsAppHotkey(
        SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *this)
{
  *(_QWORD *)this = &SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)((char *)this + 8));
}
