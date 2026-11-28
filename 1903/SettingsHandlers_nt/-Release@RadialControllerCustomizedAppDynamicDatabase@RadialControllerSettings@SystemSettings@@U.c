/*
 * XREFs of ?Release@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAKXZ @ 0x180062530
 * Callers:
 *     ?Release@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800A2980 (-Release@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@LanguageIMESettingDBHolder@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800A2990 (-Release@LanguageIMESettingDBHolder@DataModel@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::Release(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingsDatabase>::Release(this);
}
