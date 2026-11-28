/*
 * XREFs of ??1ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x180040760
 * Callers:
 *     _SystemSettings::DataModel::CLanguageAddProfileDialogSetting::CLanguageAddProfileDialogSetting_::_1_::dtor$6 @ 0x18003FA6D (_SystemSettings--DataModel--CLanguageAddProfileDialogSetting--CLanguageAddProfileDi_ea_18003FA6D.c)
 *     ??1CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180040284 (--1CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040C3C (-ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800415C4 (-Destroy@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::~ComponentPageLoadingActivity(
        LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity *this)
{
  *(_QWORD *)this = &LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
