/*
 * XREFs of ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C98B8
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CA0F0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800CA570 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800C9630 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 *     ?SetEnabled@CContactHarvesterSettingHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800C975C (-SetEnabled@CContactHarvesterSettingHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800CAAB0 (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int v3; // ebx
  WCHAR *v4; // rsi
  PWSTR v5; // r8
  LSTATUS v6; // eax
  const unsigned __int16 *v7; // rdx
  LSTATUS v8; // eax
  LPVOID v9; // rcx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v10; // rcx
  LPVOID v11; // rcx
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+58h] [rbp-18h] BYREF
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *Data; // [rsp+A0h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp+48h] BYREF

  Data = this;
  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = a2;
  ppv = 0LL;
  v3 = CoCreateInstance(
         &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
         0LL,
         5u,
         &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
         &ppv);
  v4 = (WCHAR *)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings";
  v5 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92) + 1;
  lpSubKey = 0LL;
  hKey[0] = 0LL;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const WCHAR *, HKEY *, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           -2147483647LL,
           v5,
           L"AcceptedPrivacyPolicy",
           hKey,
           &lpSubKey);
    if ( v3 >= 0 )
    {
      if ( hKey[0] == HKEY_USERS )
        v4 = 0LL;
      phkResult = 0LL;
      v6 = RegCreateKeyExW(hKey[0], lpSubKey, 0, 0LL, 0, 0x102u, 0LL, &phkResult, 0LL);
      v3 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        v3 = v6;
      if ( v3 >= 0 )
      {
        if ( v4 )
          v3 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(v4, v7);
        if ( v3 >= 0 )
        {
          LODWORD(Data) = v2;
          v8 = RegSetValueExW(phkResult, L"AcceptedPrivacyPolicy", 0, 4u, (const BYTE *)&Data, 4u);
          v3 = (unsigned __int16)v8 | 0x80070000;
          if ( v8 <= 0 )
            v3 = v8;
        }
      }
      RegCloseKey(phkResult);
    }
  }
  CoTaskMemFree((LPVOID)lpSubKey);
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v3 >= 0 )
  {
    byte_180394358 = v2;
    if ( !(_BYTE)v2 )
    {
      ppv = 0LL;
      v3 = CoCreateInstance(&CLSID_SettingSyncSettings, 0LL, 1u, &GUID_1950b812_a405_496d_aa3c_324417c11c7b, &ppv);
      if ( v3 >= 0 )
      {
        Data = 0LL;
        v3 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton **))(*(_QWORD *)ppv + 64LL))(
               ppv,
               L"Language",
               &Data);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *, _QWORD))(*(_QWORD *)Data + 40LL))(
                 Data,
                 0LL);
        v10 = Data;
        if ( Data )
        {
          Data = 0LL;
          (*(void (__fastcall **)(SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      v11 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    if ( v3 >= 0 )
    {
      if ( !IsOS(0x1Du) )
        v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(v2);
      if ( v3 >= 0 )
        return (unsigned int)SystemSettings::SpeechPrivacy::CContactHarvesterSettingHelper::SetEnabled(v2);
    }
  }
  return (unsigned int)v3;
}
