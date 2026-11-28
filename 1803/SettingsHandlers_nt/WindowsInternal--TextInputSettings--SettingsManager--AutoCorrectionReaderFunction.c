/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180079370
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180078B00 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x180079BE8 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007B294 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        WCHAR *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v3; // rdi
  unsigned int v5; // ebx
  bool DWORDSetting; // al
  int v8; // ecx
  bool v9; // al
  int v10; // ecx
  bool v11; // al
  int v12; // ecx
  bool v13; // al
  int v14; // ecx
  unsigned int v15; // eax
  unsigned int *v16; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 v17[2]; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int16 v18[2]; // [rsp+2Ch] [rbp-4h] BYREF
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v19; // [rsp+68h] [rbp+38h] BYREF

  v3 = a3;
  LOBYTE(a3) = 1;
  v5 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
              a2,
              (unsigned __int16 *)&v19,
              (unsigned int *)a3) < 0 )
    return 0;
  *(_DWORD *)v17 = 0;
  *(_DWORD *)v18 = 0;
  DWORDSetting = WindowsInternal::TextInputSettings::GetDWORDSetting(
                   this,
                   (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v19,
                   (unsigned int)L"AutoCorrection",
                   v17,
                   0LL);
  v8 = *(_DWORD *)v17;
  if ( !DWORDSetting )
    v8 = 3;
  *(_DWORD *)v17 = v8;
  v9 = WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v19,
         (unsigned int)L"AutoApostrophe",
         (const unsigned __int16 *)&v16 + 2,
         v16);
  v10 = HIDWORD(v16);
  if ( !v9 )
    v10 = 3;
  HIDWORD(v16) = v10;
  v11 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v19,
          (unsigned int)L"HTREnabled",
          (const unsigned __int16 *)&v16,
          v16);
  v12 = (int)v16;
  if ( !v11 )
    v12 = 3;
  LODWORD(v16) = v12;
  v13 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v19,
          (unsigned int)L"AutoAccent",
          v18,
          v16);
  v14 = *(_DWORD *)v18;
  if ( !v13 )
    v14 = 3;
  *(_DWORD *)v18 = v14;
  v15 = *(_DWORD *)v17 & HIDWORD(v16) & v14 & (unsigned int)v16;
  if ( v15 == 3 )
    return 0;
  LOBYTE(v5) = v15 != 0;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(v3, v5);
  return 1;
}
