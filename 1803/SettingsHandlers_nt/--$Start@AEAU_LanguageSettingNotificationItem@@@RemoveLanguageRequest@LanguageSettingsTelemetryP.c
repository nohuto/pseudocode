/*
 * XREFs of ??$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18003F4CC
 * Callers:
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113EF0 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F5B4 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector_ea_18003F5B4.c)
 *     ?StartActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180046260 (-StartActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettin.c)
 */

LanguageSettingsTelemetryProvider::RemoveLanguageRequest *__fastcall LanguageSettingsTelemetryProvider::RemoveLanguageRequest::Start<_LanguageSettingNotificationItem &>(
        LanguageSettingsTelemetryProvider::RemoveLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &LanguageSettingsTelemetryProvider::RemoveLanguageRequest::`vftable';
  LanguageSettingsTelemetryProvider::RemoveLanguageRequest::StartActivity(this, a2);
  return this;
}
