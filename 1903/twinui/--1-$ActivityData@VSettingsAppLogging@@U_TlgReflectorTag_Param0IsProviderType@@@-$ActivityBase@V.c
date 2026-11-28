/*
 * XREFs of ??1?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18025E434
 * Callers:
 *     ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ @ 0x18025E578 (--1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802697D0 (-reset@-$shared_object@V-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180034E2C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180149400 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VSettingsAppLogging@@@details@wil@@QEAAPEAVSettingsAppLogging@@P6AXXZ@Z @ 0x180268C9C (-get@-$static_lazy@VSettingsAppLogging@@@details@wil@@QEAAPEAVSettingsAppLogging@@P6AXXZ@Z.c)
 */

void __fastcall wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::static_lazy<SettingsAppLogging> *v2; // rcx
  SettingsAppLogging *v3; // rax

  wil::details::shared_buffer::reset(&this->m_failure.m_spStrings);
  wil::details::StoredCallContextInfo::ClearMessage(&this->m_callContext);
  if ( this->m_State == Started )
  {
    this->m_State = Stopped;
    v3 = wil::details::static_lazy<SettingsAppLogging>::get(
           v2,
           lambda_28102fe7380e04fe5f334166db1e1e61_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(v3->m_providerHandle, &this->m_Id);
  }
  this->m_State = Destroyed;
}
