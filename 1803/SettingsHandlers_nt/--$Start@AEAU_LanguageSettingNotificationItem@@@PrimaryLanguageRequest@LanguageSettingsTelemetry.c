/*
 * XREFs of ??$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18003F48C
 * Callers:
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011406C (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F5B4 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector_ea_18003F5B4.c)
 *     ?StartActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180046148 (-StartActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSetti.c)
 */

LanguageSettingsTelemetryProvider::PrimaryLanguageRequest *__fastcall LanguageSettingsTelemetryProvider::PrimaryLanguageRequest::Start<_LanguageSettingNotificationItem &>(
        LanguageSettingsTelemetryProvider::PrimaryLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &LanguageSettingsTelemetryProvider::PrimaryLanguageRequest::`vftable';
  LanguageSettingsTelemetryProvider::PrimaryLanguageRequest::StartActivity(this, a2);
  return this;
}
