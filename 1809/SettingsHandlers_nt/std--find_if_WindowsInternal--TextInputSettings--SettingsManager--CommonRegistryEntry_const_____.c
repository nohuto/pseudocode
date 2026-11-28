/*
 * XREFs of std::find_if_WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry_const_____ptr64__lambda_de9f96a5a27c35b8e0c9c0b8b51a14a7___ @ 0x18007C450
 * Callers:
 *     ?SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAA_NPEBGAEAVSettingValue@234@@Z @ 0x18007E390 (-SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEA.c)
 *     ?SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXPEBGAEBVSettingValue@234@@Z @ 0x18007E820 (-SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXP.c)
 * Callees:
 *     <none>
 */

LPCWCH *__fastcall std::find_if_WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry_const_____ptr64__lambda_de9f96a5a27c35b8e0c9c0b8b51a14a7___(
        LPCWCH *a1,
        LPCWCH *a2,
        __int64 a3)
{
  LPCWCH *i; // rdi
  const WCHAR *v6; // r8

  for ( i = a1; i != a2; i += 9 )
  {
    if ( *(_QWORD *)(a3 + 24) < 8uLL )
      v6 = (const WCHAR *)a3;
    else
      v6 = *(const WCHAR **)a3;
    if ( CompareStringOrdinal(*i, -1, v6, -1, 1) == 2 )
      break;
  }
  return i;
}
