/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x18010AF34
 * Callers:
 *     ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x18010B1D0 (-OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x18010AE88 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        bool *a2,
        bool *a3)
{
  int UserAcceptedPrivacyPolicy; // ebx
  LPVOID v5; // rbx
  PWSTR v6; // r8
  bool *v7; // r9
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF
  SpeechPlatform::Settings *v11; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  UserAcceptedPrivacyPolicy = CoCreateInstance(
                                &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
                                0LL,
                                1u,
                                &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
                                &ppv);
  pv = 0LL;
  v11 = 0LL;
  if ( UserAcceptedPrivacyPolicy >= 0 )
  {
    v5 = ppv;
    v6 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92) + 1;
    UserAcceptedPrivacyPolicy = (*(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const wchar_t *, SpeechPlatform::Settings **, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                                  v5,
                                  -2147483647LL,
                                  v6,
                                  L"AcceptedPrivacyPolicy",
                                  &v11,
                                  &pv);
    if ( UserAcceptedPrivacyPolicy >= 0 )
      UserAcceptedPrivacyPolicy = SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
                                    v11,
                                    (HKEY)pv,
                                    (unsigned __int16 *)this,
                                    v7);
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)UserAcceptedPrivacyPolicy;
}
