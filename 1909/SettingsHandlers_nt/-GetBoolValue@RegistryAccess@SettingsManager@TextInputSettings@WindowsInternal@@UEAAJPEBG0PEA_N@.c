/*
 * XREFs of ?GetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEA_N@Z @ 0x180096790
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x180096920 (-GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@.c)
 */

int __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetBoolValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int result; // eax
  unsigned int v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  *a4 = 0;
  result = WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetDWORDValue(this, a2, a3, &v6);
  if ( result >= 0 )
    *a4 = v6 != 0;
  return result;
}
