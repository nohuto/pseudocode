/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18007C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18007C070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x18007D274 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x18007D49C (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBGK@Z @ 0x18007E540 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction(
        WindowsInternal::TextInputSettings *this,
        WCHAR *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v3; // rbx
  unsigned int v5; // ebx
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v6; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+58h] [rbp+28h] BYREF

  v3 = a3;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
              a2,
              (unsigned __int16 *)&v6,
              (unsigned int *)a3) >= 0 )
  {
    v5 = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(v3) != 0;
    v7 = 0;
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
           (unsigned int)L"AutoCorrection",
           (const unsigned __int16 *)&v7,
           (unsigned int *)v6)
      && v7 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
        (unsigned int)L"AutoCorrection",
        (const unsigned __int16 *)v5,
        (unsigned int)v6);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
           (unsigned int)L"AutoApostrophe",
           (const unsigned __int16 *)&v7,
           (unsigned int *)v6)
      && v7 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
        (unsigned int)L"AutoApostrophe",
        (const unsigned __int16 *)v5,
        (unsigned int)v6);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
           (unsigned int)L"HTREnabled",
           (const unsigned __int16 *)&v7,
           (unsigned int *)v6)
      && v7 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
        (unsigned int)L"HTREnabled",
        (const unsigned __int16 *)v5,
        (unsigned int)v6);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
           (unsigned int)L"AutoAccent",
           (const unsigned __int16 *)&v7,
           (unsigned int *)v6)
      && v7 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v6,
        (unsigned int)L"AutoAccent",
        (const unsigned __int16 *)v5,
        (unsigned int)v6);
    }
  }
}
