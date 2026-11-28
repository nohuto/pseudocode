/*
 * XREFs of ??1AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x18004E368
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800415C4 (-Destroy@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall LanguageSettingsTelemetryProvider::AddLanguageRequest::~AddLanguageRequest(
        LanguageSettingsTelemetryProvider::AddLanguageRequest *this)
{
  *(_QWORD *)this = &LanguageSettingsTelemetryProvider::AddLanguageRequest::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
