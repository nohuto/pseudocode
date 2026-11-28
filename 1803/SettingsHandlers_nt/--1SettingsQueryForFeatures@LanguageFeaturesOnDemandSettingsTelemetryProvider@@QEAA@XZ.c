/*
 * XREFs of ??1SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAA@XZ @ 0x18016B454
 * Callers:
 *     _CLanguageFeaturesOnDemandSingleton::InitializeRegistrar_::_1_::dtor$2 @ 0x18016BF79 (_CLanguageFeaturesOnDemandSingleton--InitializeRegistrar_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016B84C (-Destroy@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 */

void __fastcall LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::~SettingsQueryForFeatures(
        LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures *this)
{
  *(_QWORD *)this = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
