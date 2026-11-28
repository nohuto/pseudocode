/*
 * XREFs of ?Release@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAKXZ @ 0x1800F6210
 * Callers:
 *     ?Release@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800F6E70 (-Release@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::Release(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingsDatabase>::Release(this);
}
