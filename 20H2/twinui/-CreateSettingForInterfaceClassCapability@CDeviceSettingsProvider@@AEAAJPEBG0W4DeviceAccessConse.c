/*
 * XREFs of ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x18034B3C8
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18034BB00 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        _QWORD *a5)
{
  HRESULT v8; // ebx
  LPVOID v9; // rcx
  LPVOID v10; // rax
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  v8 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, a2, a2);
    if ( v8 >= 0 )
    {
      if ( _wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", a3) )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)ppv + 104LL))(ppv, a4 == 1);
      }
      else
      {
        v12 = 0;
        SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
          (const WCHAR *)L"DisableLocation",
          &v12);
        if ( !v12 )
          SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
            (const WCHAR *)L"DisableLocation",
            &v12);
        v14 = 0LL;
        if ( CoCreateInstance(
               &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
               0LL,
               4u,
               &GUID_3d0423b1_bbd4_4c4a_8f20_da15228e0f3d,
               &v14) < 0
          || (*(int (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 24LL))(v14) < 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
          (*(void (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, v12 == 1);
          if ( !v12 && LoadStringW((HINSTANCE)&_ImageBase, 0x15C8u, Buffer, 260) )
            (*(void (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 80LL))(ppv, Buffer);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)ppv + 104LL))(ppv, a4 == 1);
        }
        v9 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      if ( v8 >= 0 )
      {
        v10 = ppv;
        ppv = 0LL;
        *a5 = v10;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
