/*
 * XREFs of ?ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040C3C
 * Callers:
 *     ?Invoke@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044730 (-Invoke@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180045960 (-SetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18003F50C (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F5B4 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector_ea_18003F5B4.c)
 *     ??1ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x180040760 (--1ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800407D8 (--4-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAAXXZ @ 0x18004607C (-StartActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ComponentPageLoadingActivityStart(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this)
{
  bool v2; // zf
  _QWORD v3[40]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v4[40]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v5[40]; // [rsp+2A0h] [rbp+1A0h] BYREF

  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v3,
    (__int64)"ComponentPageLoadingActivity");
  v3[0] = &LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::`vftable';
  LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::StartActivity((LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity *)v3);
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v4,
    (__int64)v3,
    0);
  v2 = *((_DWORD *)this + 120) == 0;
  v4[0] = &LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)this + 448,
    !v2);
  v5[0] = &LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)this + 448,
    (__int64)v4);
  LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::~ComponentPageLoadingActivity((LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity *)v5);
  LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::~ComponentPageLoadingActivity((LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity *)v4);
  LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::~ComponentPageLoadingActivity((LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity *)v3);
}
