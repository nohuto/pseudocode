/*
 * XREFs of ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x18010A578
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180109EF0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?IsUseWlanStrKeyOn@@YAJPEA_N@Z @ 0x180048374 (-IsUseWlanStrKeyOn@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        int a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // r8
  wchar_t *v6; // rcx
  const wchar_t *v7; // rax
  bool v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0;
  IsUseWlanStrKeyOn(&v9);
  if ( a2 <= 5 )
  {
    switch ( a2 )
    {
      case 5:
        v6 = L"SystemSettings_Connections_Wifi_PhyHrdsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
      case 0:
        v6 = L"SystemSettings_Connections_Wifi_PhyAny";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
      case 1:
        v6 = L"SystemSettings_Connections_Wifi_PhyFhss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
      case 2:
        v6 = L"SystemSettings_Connections_Wifi_PhyDsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
      case 3:
        v6 = L"SystemSettings_Connections_Wifi_PhyIrbaseband";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
      case 4:
        v6 = L"SystemSettings_Connections_Wifi_PhyOfdm";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
    }
    goto LABEL_19;
  }
  switch ( a2 )
  {
    case 6:
      v6 = L"SystemSettings_Connections_Wifi_PhyErp";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
    case 7:
      v6 = L"SystemSettings_Connections_Wifi_PhyHt_Alternate";
      v7 = L"SystemSettings_Connections_Wifi_PhyHt";
      break;
    case 8:
      v6 = L"SystemSettings_Connections_Wifi_PhyVht_Alternate";
      v7 = L"SystemSettings_Connections_Wifi_PhyVht";
      break;
    case 9:
      v6 = L"SystemSettings_Connections_Wifi_PhyDmg";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
    case 10:
      v6 = L"SystemSettings_Connections_Wifi_PhyHe_Alternate";
      v7 = L"SystemSettings_Connections_Wifi_PhyHe";
      break;
    default:
LABEL_19:
      v6 = L"SystemSettings_Connections_Wifi_PhyIhv";
      if ( a2 > -1 )
        v6 = L"SystemSettings_Connections_Wifi_PhyUnknown";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
  }
  if ( !v9 )
    v6 = (wchar_t *)v7;
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a3, v5);
}
