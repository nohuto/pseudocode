/*
 * XREFs of ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x1800A7350
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6CF4 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        int a2,
        unsigned __int16 **a3)
{
  char v5; // di
  unsigned __int64 v6; // r8
  wchar_t *v7; // rdx
  const WCHAR *v8; // rdx
  unsigned __int16 **v9; // r8
  wchar_t *v10; // rcx
  const wchar_t *v11; // rax
  DWORD pvData[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp-98h]
  _OSVERSIONINFOW VersionInformation; // [rsp+78h] [rbp-90h] BYREF
  int v18; // [rsp+194h] [rbp+8Ch]

  v14 = -2LL;
  *a3 = 0LL;
  v5 = 0;
  pvData[0] = 0;
  pvData[1] = 4;
  v16 = 7LL;
  lpSubKey[2] = 0LL;
  LOWORD(lpSubKey[0]) = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  VersionInformation.dwOSVersionInfoSize = 292;
  if ( !RtlGetVersion(&VersionInformation) )
  {
    if ( (v18 & 0x10000) != 0 )
    {
      v6 = 39LL;
      v7 = L"Software\\Microsoft\\UIX\\ProductFeatures\\";
    }
    else
    {
      v6 = 72LL;
      v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network";
    }
    std::wstring::assign((void **)lpSubKey, (char *)v7, v6);
  }
  v8 = (const WCHAR *)lpSubKey;
  if ( v16 >= 8 )
    v8 = lpSubKey[0];
  if ( !RegGetValueW(HKEY_LOCAL_MACHINE, v8, L"WiFiToWlan", 0x10u, 0LL, pvData, &pvData[1]) && pvData[0] == 1 )
    v5 = 1;
  if ( v16 >= 8 )
    operator delete((void *)lpSubKey[0]);
  if ( a2 <= 5 )
  {
    switch ( a2 )
    {
      case 5:
        v10 = L"SystemSettings_Connections_Wifi_PhyHrdsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 0:
        v10 = L"SystemSettings_Connections_Wifi_PhyAny";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 1:
        v10 = L"SystemSettings_Connections_Wifi_PhyFhss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 2:
        v10 = L"SystemSettings_Connections_Wifi_PhyDsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 3:
        v10 = L"SystemSettings_Connections_Wifi_PhyIrbaseband";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 4:
        v10 = L"SystemSettings_Connections_Wifi_PhyOfdm";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
    }
    goto LABEL_31;
  }
  switch ( a2 )
  {
    case 6:
      v10 = L"SystemSettings_Connections_Wifi_PhyErp";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
    case 7:
      v11 = L"SystemSettings_Connections_Wifi_PhyHt_Alternate";
      v10 = L"SystemSettings_Connections_Wifi_PhyHt";
      break;
    case 8:
      v11 = L"SystemSettings_Connections_Wifi_PhyVht_Alternate";
      v10 = L"SystemSettings_Connections_Wifi_PhyVht";
      break;
    case 9:
      v10 = L"SystemSettings_Connections_Wifi_PhyDmg";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
    case 10:
      v11 = L"SystemSettings_Connections_Wifi_PhyHe_Alternate";
      v10 = L"SystemSettings_Connections_Wifi_PhyHe";
      break;
    default:
LABEL_31:
      v10 = L"SystemSettings_Connections_Wifi_PhyIhv";
      if ( a2 > -1 )
        v10 = L"SystemSettings_Connections_Wifi_PhyUnknown";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
  }
  if ( v5 )
    v10 = (wchar_t *)v11;
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
}
