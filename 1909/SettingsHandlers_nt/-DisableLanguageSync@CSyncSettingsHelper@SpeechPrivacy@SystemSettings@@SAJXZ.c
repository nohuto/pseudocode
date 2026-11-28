/*
 * XREFs of ?DisableLanguageSync@CSyncSettingsHelper@SpeechPrivacy@SystemSettings@@SAJXZ @ 0x1801265F8
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x180126E44 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::SpeechPrivacy::CSyncSettingsHelper::DisableLanguageSync(void)
{
  HRESULT v0; // ebx
  LPVOID v1; // rbx
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(&CLSID_SettingSyncSettings, 0LL, 1u, &GUID_1950b812_a405_496d_aa3c_324417c11c7b, &ppv);
  if ( v0 >= 0 )
  {
    v3 = 0LL;
    v1 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    v0 = (*(__int64 (__fastcall **)(LPVOID, const HSTRING__ *, __int64 *))(*(_QWORD *)v1 + 64LL))(
           v1,
           &stru_180296748,
           &v3);
    if ( v0 >= 0 )
      v0 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v0;
}
