/*
 * XREFs of ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800FB8B8
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800FC8F4 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBG1AEB_N@Z @ 0x1800FB760 (--$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SpeechPlatform::Settings::Set<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(
        HKEY *a1)
{
  int v2; // ebx
  WCHAR *v3; // rdi
  PWSTR v4; // r8
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  SpeechPlatform::Settings *v8; // [rsp+98h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
         0LL,
         5u,
         &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
         &ppv);
  v3 = (WCHAR *)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings";
  v4 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92) + 1;
  pv = 0LL;
  v8 = 0LL;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const wchar_t *, SpeechPlatform::Settings **, LPVOID *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           -2147483647LL,
           v4,
           L"AcceptedPrivacyPolicy",
           &v8,
           &pv);
    if ( v2 >= 0 )
    {
      if ( v8 == (SpeechPlatform::Settings *)-2147483645LL )
        v3 = 0LL;
      v2 = SpeechPlatform::Settings::CreateRegistryKeySetAclAndSetValue<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(
             v8,
             (HKEY)pv,
             v3,
             a1);
    }
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
