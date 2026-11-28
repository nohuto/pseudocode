/*
 * XREFs of ?Stop@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXJ@Z @ 0x180046498
 * Callers:
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113EF0 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011406C (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall LanguageSettingsTelemetryProvider::RemoveLanguageRequest::Stop(_QWORD *this, unsigned int a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
