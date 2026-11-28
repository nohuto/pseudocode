/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180095CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18009556C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x180096874 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180098284 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        WCHAR *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v3; // rdi
  unsigned int v5; // ebx
  bool DWORDSetting; // al
  int v7; // ecx
  bool v8; // al
  int v9; // ecx
  bool v10; // al
  int v11; // ecx
  bool v12; // al
  int v13; // ecx
  unsigned int v14; // edx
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
  v7 = *(_DWORD *)v17;
  if ( !DWORDSetting )
    v7 = 3;
  *(_DWORD *)v17 = v7;
  v8 = WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v19,
         (unsigned int)L"AutoApostrophe",
         (const unsigned __int16 *)&v16 + 2,
         v16);
  v9 = HIDWORD(v16);
  if ( !v8 )
    v9 = 3;
  HIDWORD(v16) = v9;
  v10 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v19,
          (unsigned int)L"HTREnabled",
          (const unsigned __int16 *)&v16,
          v16);
  v11 = (int)v16;
  if ( !v10 )
    v11 = 3;
  LODWORD(v16) = v11;
  v12 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v19,
          (unsigned int)L"AutoAccent",
          v18,
          v16);
  v13 = *(_DWORD *)v18;
  if ( !v12 )
    v13 = 3;
  *(_DWORD *)v18 = v13;
  v14 = *(_DWORD *)v17 & HIDWORD(v16) & v13 & (unsigned int)v16;
  if ( v14 == 3 )
    return 0;
  LOBYTE(v5) = v14 != 0;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(v3, v5);
  return 1;
}
