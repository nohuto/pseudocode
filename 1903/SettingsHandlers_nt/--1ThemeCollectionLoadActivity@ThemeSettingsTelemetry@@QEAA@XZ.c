/*
 * XREFs of ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180179778
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18017CF0C (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$1 @ 0x18017D1B7 (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180064F04 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(
        ThemeSettingsTelemetry::ThemeCollectionLoadActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
