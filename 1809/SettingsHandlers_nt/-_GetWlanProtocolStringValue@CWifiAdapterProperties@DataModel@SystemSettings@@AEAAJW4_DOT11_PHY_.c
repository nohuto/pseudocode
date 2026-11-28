/*
 * XREFs of ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x1800EE638
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EDFD0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        int a2,
        unsigned __int16 **a3)
{
  wchar_t *v3; // rcx

  *a3 = 0LL;
  if ( a2 > 5 )
  {
    switch ( a2 )
    {
      case 6:
        v3 = L"SystemSettings_Connections_Wifi_PhyErp";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 7:
        v3 = L"SystemSettings_Connections_Wifi_PhyHt";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 8:
        v3 = L"SystemSettings_Connections_Wifi_PhyVht";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 9:
        v3 = L"SystemSettings_Connections_Wifi_PhyDmg";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 10:
        v3 = L"SystemSettings_Connections_Wifi_PhyHe";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 5:
        v3 = L"SystemSettings_Connections_Wifi_PhyHrdsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 0:
        v3 = L"SystemSettings_Connections_Wifi_PhyAny";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 1:
        v3 = L"SystemSettings_Connections_Wifi_PhyFhss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 2:
        v3 = L"SystemSettings_Connections_Wifi_PhyDsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 3:
        v3 = L"SystemSettings_Connections_Wifi_PhyIrbaseband";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
      case 4:
        v3 = L"SystemSettings_Connections_Wifi_PhyOfdm";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
    }
  }
  v3 = L"SystemSettings_Connections_Wifi_PhyIhv";
  if ( a2 > -1 )
    v3 = L"SystemSettings_Connections_Wifi_PhyUnknown";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a3, a3);
}
