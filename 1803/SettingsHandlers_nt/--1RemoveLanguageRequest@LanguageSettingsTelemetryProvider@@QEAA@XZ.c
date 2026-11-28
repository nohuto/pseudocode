/*
 * XREFs of ??1RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x1800407B0
 * Callers:
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113EF0 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_RemoveLanguageProfileFromUIList_::_1_::dtor$0 @ 0x180113FA1 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--_RemoveLanguageProfileF.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800415C4 (-Destroy@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall LanguageSettingsTelemetryProvider::RemoveLanguageRequest::~RemoveLanguageRequest(
        LanguageSettingsTelemetryProvider::RemoveLanguageRequest *this)
{
  *(_QWORD *)this = &LanguageSettingsTelemetryProvider::RemoveLanguageRequest::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
