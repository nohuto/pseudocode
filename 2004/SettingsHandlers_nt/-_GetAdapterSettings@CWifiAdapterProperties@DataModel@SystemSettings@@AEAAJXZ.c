/*
 * XREFs of ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A7194
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A7000 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800A70A0 (-HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEvent.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18003C310 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x1800A77F0 (-_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A9698 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A9814 (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800AC180 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800AC820 (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800AD190 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int ConnectionIPInfo; // ebx
  _RTL_CRITICAL_SECTION *v3; // r13
  char *v4; // r14
  unsigned __int16 *v5; // r12
  unsigned __int16 *v6; // rcx
  int v7; // eax
  SystemSettings::DataModel::CWifiAdapterProperties *v8; // rcx
  void *v9; // rsi
  int v10; // edx
  wchar_t *v11; // rcx
  void *v12; // rsi
  void *v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v17; // rsi
  __int64 v18; // r8
  const unsigned __int16 *v19; // r8
  __int64 v20; // r8
  unsigned __int16 *v21; // rsi
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v22; // r15
  void *v23; // rdi
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+30h] [rbp-D8h]
  __int64 v27; // [rsp+38h] [rbp-D0h]
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  __int64 v32; // [rsp+60h] [rbp-A8h]
  char *v33; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v34[256]; // [rsp+78h] [rbp-90h] BYREF

  v32 = -2LL;
  ConnectionIPInfo = 0;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 30));
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 1464);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1464));
  v33 = (char *)this + 1464;
  v4 = (char *)this + 848;
  if ( !*((_QWORD *)this + 106) )
  {
    ConnectionIPInfo = GetConnectionIPInfo(
                         (const struct _GUID *)((char *)this + 264),
                         (struct ConnectionIPInfo **)this + 106);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_90;
  }
  if ( (unsigned int)(*((_DWORD *)this + 71) - 2) <= 1 )
  {
    v5 = 0LL;
    v29 = 0LL;
    v30 = -1LL;
    v31 = -1LL;
    if ( *((_DWORD *)this + 344) )
    {
      LODWORD(v28) = 256;
      v7 = WlanUtf8SsidToDisplayName((char *)this + 1376, 1LL, v34, &v28);
      if ( v7 )
      {
        ConnectionIPInfo = (unsigned __int16)v7 | 0x80070000;
        if ( v7 <= 0 )
          ConnectionIPInfo = v7;
LABEL_11:
        if ( ConnectionIPInfo < 0 )
          goto LABEL_77;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
          (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
          L"SystemSettings_Connections_AdapterPropertySsid",
          v5,
          0LL);
        pv = 0LL;
        v26 = -1LL;
        v27 = -1LL;
        ConnectionIPInfo = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
                             v8,
                             *((enum _DOT11_PHY_TYPE *)this + 356),
                             (unsigned __int16 **)&pv);
        v9 = pv;
        if ( ConnectionIPInfo >= 0 )
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyProtocol",
                               (const unsigned __int16 *)pv,
                               0LL);
        if ( v9 )
          CoTaskMemFree(v9);
        if ( ConnectionIPInfo < 0 )
          goto LABEL_77;
        v26 = -1LL;
        v27 = -1LL;
        v10 = *((_DWORD *)this + 363);
        pv = 0LL;
        if ( v10 > 6 )
        {
          switch ( v10 )
          {
            case 7:
              v11 = L"SystemSettings_Connections_Wifi_AuthRsnaPsk";
              goto LABEL_41;
            case 8:
              v11 = L"SystemSettings_Connections_Wifi_AuthWpa3";
              goto LABEL_41;
            case 9:
              v11 = L"SystemSettings_Connections_Wifi_AuthWpa3Sae";
              goto LABEL_41;
            case 10:
              v11 = L"SystemSettings_Connections_Wifi_AuthOwe";
              goto LABEL_41;
          }
        }
        else
        {
          switch ( v10 )
          {
            case 6:
              v11 = L"SystemSettings_Connections_Wifi_AuthRsna";
              goto LABEL_41;
            case 1:
              v11 = L"SystemSettings_Connections_WiFi_Auth80211Open";
              goto LABEL_41;
            case 2:
              v11 = L"SystemSettings_Connections_Wifi_AuthSharedKey";
              goto LABEL_41;
            case 3:
              v11 = L"SystemSettings_Connections_Wifi_AuthWpa";
              goto LABEL_41;
            case 4:
              v11 = L"SystemSettings_Connections_Wifi_AuthWpaPsk";
              goto LABEL_41;
            case 5:
              v11 = L"SystemSettings_Connections_Wifi_AuthWpaNone";
              goto LABEL_41;
          }
        }
        v11 = L"SystemSettings_Connections_Wifi_AuthIhv";
        if ( v10 > -1 )
          v11 = L"SystemSettings_Connections_Wifi_AuthUnknown";
LABEL_41:
        ConnectionIPInfo = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)v11,
                             (unsigned __int16 **)&pv,
                             (unsigned __int16 **)0xFFFFFFFFFFFFFFFFLL);
        v12 = pv;
        if ( ConnectionIPInfo >= 0 )
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertySecurityType",
                               (const unsigned __int16 *)pv,
                               0LL);
        if ( v12 )
          CoTaskMemFree(v12);
        if ( ConnectionIPInfo < 0 )
          goto LABEL_77;
        v13 = 0LL;
        pv = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        if ( *((_DWORD *)this + 362) )
        {
          v26 = -1LL;
          v27 = -1LL;
          ConnectionIPInfo = GetEAPAuthName((GUID *)((char *)this + 264), (unsigned __int16 **)&pv);
          v13 = pv;
          if ( ConnectionIPInfo >= 0 )
            ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                 (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                 L"SystemSettings_Connections_AdapterPropertyAuthName",
                                 (const unsigned __int16 *)pv,
                                 0LL);
        }
        if ( v13 )
          CoTaskMemFree(v13);
        if ( ConnectionIPInfo < 0 )
          goto LABEL_77;
        v14 = *(_QWORD **)v4;
        if ( *(_QWORD *)(*(_QWORD *)v4 + 64LL) )
        {
          v15 = v14[6];
          if ( !v15 )
            goto LABEL_93;
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                               *(const unsigned __int16 **)(v15 + 16),
                               0LL);
          if ( ConnectionIPInfo < 0 )
            goto LABEL_77;
          SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
          v14 = *(_QWORD **)v4;
        }
        if ( v14[38] )
        {
          v16 = v14[36];
          if ( !v16 )
            goto LABEL_93;
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                               *(const unsigned __int16 **)(v16 + 16),
                               0LL);
          if ( ConnectionIPInfo < 0 )
            goto LABEL_77;
          SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
          v14 = *(_QWORD **)v4;
        }
        if ( v14[2] )
        {
          if ( !*v14 )
            goto LABEL_93;
          v17 = (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32);
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                               *(const unsigned __int16 **)(*v14 + 16LL),
                               0LL);
          if ( ConnectionIPInfo < 0 )
            goto LABEL_77;
          SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
          v14 = *(_QWORD **)v4;
        }
        else
        {
          v17 = (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32);
        }
        if ( !v14[32] )
        {
LABEL_69:
          if ( *((_DWORD *)this + 362) )
          {
            v19 = *(const unsigned __int16 **)(*(_QWORD *)v4 + 400LL);
            if ( v19 )
              ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                   v17,
                                   L"SystemSettings_Connections_AdapterPropertyDNSSuffix",
                                   v19,
                                   0LL);
          }
          if ( ConnectionIPInfo < 0 || !*(_QWORD *)(*(_QWORD *)v4 + 352LL) )
            goto LABEL_77;
          v20 = *(_QWORD *)(*(_QWORD *)v4 + 336LL);
          if ( v20 )
          {
            ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                 v17,
                                 L"SystemSettings_Connections_AdapterPropertyIPv4DNSSuffixSearchList",
                                 *(const unsigned __int16 **)(v20 + 16),
                                 0LL);
            if ( ConnectionIPInfo >= 0 )
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues(v17);
            goto LABEL_77;
          }
LABEL_93:
          ATL::AtlThrowImpl(-2147467259);
        }
        v18 = v14[30];
        if ( !v18 )
          goto LABEL_93;
        ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                             v17,
                             L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                             *(const unsigned __int16 **)(v18 + 16),
                             0LL);
        if ( ConnectionIPInfo >= 0 )
        {
          SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues(v17);
          goto LABEL_69;
        }
LABEL_77:
        if ( v5 )
          CoTaskMemFree(v5);
        goto LABEL_79;
      }
      v6 = v34;
    }
    else
    {
      v6 = (unsigned __int16 *)((char *)this + 864);
    }
    ConnectionIPInfo = CoAllocString((IMalloc *)v6, &v29);
    v5 = v29;
    goto LABEL_11;
  }
LABEL_79:
  if ( ConnectionIPInfo >= 0 )
  {
    v29 = 0LL;
    v30 = -1LL;
    v31 = -1LL;
    ConnectionIPInfo = GetNetAdapterDriverProperty(
                         (const struct _GUID *)((char *)this + 264),
                         &DEVPKEY_Device_Manufacturer,
                         &v29);
    v21 = v29;
    if ( ConnectionIPInfo >= 0 )
    {
      v22 = (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyManufacture",
                           v29,
                           0LL);
      if ( ConnectionIPInfo >= 0 )
      {
        ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                             (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                             L"SystemSettings_Connections_AdapterPropertyDescription",
                             *(const unsigned __int16 **)(*(_QWORD *)v4 + 416LL),
                             0LL);
        if ( ConnectionIPInfo >= 0 )
        {
          pv = 0LL;
          v26 = -1LL;
          v27 = -1LL;
          ConnectionIPInfo = GetNetAdapterDriverProperty(
                               (const struct _GUID *)((char *)this + 264),
                               &DEVPKEY_Device_DriverVersion,
                               (unsigned __int16 **)&pv);
          v23 = pv;
          if ( ConnectionIPInfo >= 0 )
          {
            ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                 v22,
                                 L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                                 (const unsigned __int16 *)pv,
                                 0LL);
            if ( ConnectionIPInfo >= 0 )
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                v22,
                L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
                *(const unsigned __int16 **)(*(_QWORD *)v4 + 408LL),
                0LL);
          }
          if ( v23 )
            CoTaskMemFree(v23);
        }
      }
    }
    if ( v21 )
      CoTaskMemFree(v21);
  }
LABEL_90:
  if ( v3 )
    LeaveCriticalSection(v3);
  return (unsigned int)ConnectionIPInfo;
}
