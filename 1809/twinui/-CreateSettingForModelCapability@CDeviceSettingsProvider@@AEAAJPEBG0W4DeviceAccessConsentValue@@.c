/*
 * XREFs of ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180356408
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803568E0 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeviceSettingsProvider::CreateSettingForModelCapability(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v5; // rdi
  HRESULT v8; // ebx
  LPVOID v9; // rax
  LPVOID v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  v8 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, a2, a2, a2);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)v11 + 104LL))(v11, a4 == 1);
      if ( v8 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *v5 = v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
