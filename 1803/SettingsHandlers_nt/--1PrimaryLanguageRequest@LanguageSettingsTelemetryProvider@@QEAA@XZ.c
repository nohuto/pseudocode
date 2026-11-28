/*
 * XREFs of ??1PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x180040788
 * Callers:
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011406C (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_UpdatePrimaryLanguageInUIList_::_1_::dtor$0 @ 0x18011416D (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--_UpdatePrimaryLanguageI.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800415C4 (-Destroy@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall LanguageSettingsTelemetryProvider::PrimaryLanguageRequest::~PrimaryLanguageRequest(
        LanguageSettingsTelemetryProvider::PrimaryLanguageRequest *this)
{
  *(_QWORD *)this = &LanguageSettingsTelemetryProvider::PrimaryLanguageRequest::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
