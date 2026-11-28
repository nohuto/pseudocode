/*
 * XREFs of ?Stop@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXJ@Z @ 0x1800508AC
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall LanguageSettingsTelemetryProvider::AddLanguageRequest::Stop(
        LanguageSettingsTelemetryProvider::AddLanguageRequest *this)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(this, 0);
}
