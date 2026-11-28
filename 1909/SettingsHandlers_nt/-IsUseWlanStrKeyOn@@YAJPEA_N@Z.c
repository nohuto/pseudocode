/*
 * XREFs of ?IsUseWlanStrKeyOn@@YAJPEA_N@Z @ 0x1800485E4
 * Callers:
 *     ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x18010AF58 (-_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B18F4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsUseWlanStrKeyOn(bool *a1)
{
  wchar_t *v2; // rdx
  const WCHAR *v3; // rdx
  DWORD pvData[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B8h]
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-98h]
  _OSVERSIONINFOW VersionInformation; // [rsp+78h] [rbp-90h] BYREF
  int v10; // [rsp+194h] [rbp+8Ch]

  v6 = -2LL;
  *a1 = 0;
  pvData[0] = 0;
  pvData[1] = 4;
  v8 = 7LL;
  lpSubKey[2] = 0LL;
  LOWORD(lpSubKey[0]) = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  VersionInformation.dwOSVersionInfoSize = 292;
  if ( !RtlGetVersion(&VersionInformation) )
  {
    v2 = L"Software\\Microsoft\\UIX\\ProductFeatures\\";
    if ( (v10 & 0x10000) == 0 )
      v2 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network";
    std::wstring::assign(lpSubKey, v2);
  }
  v3 = (const WCHAR *)lpSubKey;
  if ( v8 >= 8 )
    v3 = lpSubKey[0];
  if ( !RegGetValueW(HKEY_LOCAL_MACHINE, v3, L"WiFiToWlan", 0x10u, 0LL, pvData, &pvData[1]) && pvData[0] == 1 )
    *a1 = 1;
  std::wstring::~wstring((void **)lpSubKey);
  return 0LL;
}
