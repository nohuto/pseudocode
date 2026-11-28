/*
 * XREFs of ?_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALGORITHM@@PEAPEAG@Z @ 0x18010ADE4
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010A8D0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanAuthStringValue(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        int a2,
        unsigned __int16 **a3)
{
  wchar_t *v3; // rcx

  *a3 = 0LL;
  switch ( a2 )
  {
    case 1:
      v3 = L"SystemSettings_Connections_WiFi_Auth80211Open";
      break;
    case 2:
      v3 = L"SystemSettings_Connections_Wifi_AuthSharedKey";
      break;
    case 3:
      v3 = L"SystemSettings_Connections_Wifi_AuthWpa";
      break;
    case 4:
      v3 = L"SystemSettings_Connections_Wifi_AuthWpaPsk";
      break;
    case 5:
      v3 = L"SystemSettings_Connections_Wifi_AuthWpaNone";
      break;
    case 6:
      v3 = L"SystemSettings_Connections_Wifi_AuthRsna";
      break;
    case 7:
      v3 = L"SystemSettings_Connections_Wifi_AuthRsnaPsk";
      break;
    case 8:
      v3 = L"SystemSettings_Connections_Wifi_AuthWpa3";
      break;
    case 9:
      v3 = L"SystemSettings_Connections_Wifi_AuthWpa3Sae";
      break;
    default:
      v3 = L"SystemSettings_Connections_Wifi_AuthIhv";
      if ( a2 > -1 )
        v3 = L"SystemSettings_Connections_Wifi_AuthUnknown";
      break;
  }
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
}
