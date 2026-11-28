/*
 * XREFs of ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18019B3A4
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019CE10 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::Personalization::ThemeRevertToCustom::Invoke_::_1_::dtor$0 @ 0x18019CECB (_SystemSettings--Personalization--ThemeRevertToCustom--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176174 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ThemeSettingsTelemetry::RevertToCustomThemeActivity::~RevertToCustomThemeActivity(
        ThemeSettingsTelemetry::RevertToCustomThemeActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
