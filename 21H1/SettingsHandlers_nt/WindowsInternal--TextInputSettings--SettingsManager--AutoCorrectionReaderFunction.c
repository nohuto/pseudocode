/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180218F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x18021AE78 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x1802344DC (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        InputProfileMobileDataHelper *a2,
        unsigned int *a3,
        bool a4)
{
  unsigned int *v4; // rdi
  unsigned int v6; // ebx
  bool DWORDSetting; // al
  int v8; // ecx
  bool v9; // al
  int v10; // ecx
  bool v11; // al
  int v12; // ecx
  bool v13; // al
  int v14; // ecx
  unsigned int v15; // edx
  int v16; // eax
  unsigned int *v18; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 v19[2]; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int16 v20[2]; // [rsp+2Ch] [rbp-4h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v22; // [rsp+68h] [rbp+38h] BYREF

  v4 = a3;
  LOBYTE(a3) = 1;
  v6 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(a2, (const unsigned __int16 *)&v22, a3, a4) < 0 )
    goto LABEL_15;
  *(_DWORD *)v19 = 0;
  *(_DWORD *)v20 = 0;
  DWORDSetting = WindowsInternal::TextInputSettings::GetDWORDSetting(
                   this,
                   (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v22,
                   (unsigned int)L"AutoCorrection",
                   v19,
                   0LL);
  v8 = *(_DWORD *)v19;
  if ( !DWORDSetting )
    v8 = 3;
  *(_DWORD *)v19 = v8;
  v9 = WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v22,
         (unsigned int)L"AutoApostrophe",
         (const unsigned __int16 *)&v18 + 2,
         v18);
  v10 = HIDWORD(v18);
  if ( !v9 )
    v10 = 3;
  HIDWORD(v18) = v10;
  v11 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v22,
          (unsigned int)L"HTREnabled",
          (const unsigned __int16 *)&v18,
          v18);
  v12 = (int)v18;
  if ( !v11 )
    v12 = 3;
  LODWORD(v18) = v12;
  v13 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v22,
          (unsigned int)L"AutoAccent",
          v20,
          v18);
  v14 = *(_DWORD *)v20;
  if ( !v13 )
    v14 = 3;
  *(_DWORD *)v20 = v14;
  v15 = *(_DWORD *)v19 & HIDWORD(v18) & v14 & (unsigned int)v18;
  if ( v15 == 3 )
  {
LABEL_15:
    LOBYTE(v16) = 0;
  }
  else
  {
    v16 = *v4;
    if ( *v4 == 3 )
    {
      *v4 = 1;
      v16 = 1;
    }
    if ( v16 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x180219032LL);
    }
    *((_BYTE *)v4 + 40) = 1;
    LOBYTE(v6) = v15 != 0;
    v4[1] = v6;
  }
  return v16;
}
