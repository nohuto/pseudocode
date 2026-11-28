/*
 * XREFs of ??$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18004D124
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F5B4 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector_ea_18003F5B4.c)
 *     ?StartActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180050794 (-StartActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNo.c)
 */

LanguageSettingsTelemetryProvider::AddLanguageRequest *__fastcall LanguageSettingsTelemetryProvider::AddLanguageRequest::Start<_LanguageSettingNotificationItem &>(
        LanguageSettingsTelemetryProvider::AddLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"AddLanguageRequest");
  *(_QWORD *)this = &LanguageSettingsTelemetryProvider::AddLanguageRequest::`vftable';
  LanguageSettingsTelemetryProvider::AddLanguageRequest::StartActivity(this, a2);
  return this;
}
