/*
 * XREFs of ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EDFD0
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800EDE60 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EDEEC (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetHead@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ @ 0x1800E353C (-GetHead@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ.c)
 *     ?_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALGORITHM@@PEAPEAG@Z @ 0x1800EE4E4 (-_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALG.c)
 *     ?_GetWlanNetworkSsid@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800EE570 (-_GetWlanNetworkSsid@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x1800EE638 (-_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800F082C (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800F0888 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800F2A1C (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800F311C (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800F36A8 (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int ConnectionIPInfo; // edi
  char *v3; // rsi
  SystemSettings::DataModel::CWifiAdapterProperties *v4; // rcx
  SystemSettings::DataModel::CWifiAdapterProperties *v5; // rcx
  _QWORD *v6; // rcx
  const unsigned __int16 **Head; // rax
  const unsigned __int16 **v8; // rax
  const unsigned __int16 **v9; // rax
  const unsigned __int16 **v10; // rax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 **v12; // rax
  const struct _GUID *v13; // rbx
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v14; // r14
  unsigned __int16 *v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+90h] [rbp+30h] BYREF

  ConnectionIPInfo = 0;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 30));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1464));
  v22 = (_RTL_CRITICAL_SECTION *)((char *)this + 1464);
  v3 = (char *)this + 848;
  if ( !*((_QWORD *)this + 106) )
  {
    ConnectionIPInfo = GetConnectionIPInfo(
                         (const struct _GUID *)((char *)this + 264),
                         (struct ConnectionIPInfo **)this + 106);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_44;
  }
  if ( (unsigned int)(*((_DWORD *)this + 71) - 2) <= 1 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    ConnectionIPInfo = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanNetworkSsid(this, &v19);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
      (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
      L"SystemSettings_Connections_AdapterPropertySsid",
      v19,
      0LL);
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    ConnectionIPInfo = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
                         v4,
                         *((enum _DOT11_PHY_TYPE *)this + 356),
                         &v16);
    if ( ConnectionIPInfo >= 0 )
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyProtocol",
                           v16,
                           0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    ConnectionIPInfo = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanAuthStringValue(
                         v5,
                         *((enum _DOT11_AUTH_ALGORITHM *)this + 363),
                         &v16);
    if ( ConnectionIPInfo >= 0 )
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertySecurityType",
                           v16,
                           0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    if ( *((_DWORD *)this + 362) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      ConnectionIPInfo = GetEAPAuthName((GUID *)((char *)this + 264), &v16);
      if ( ConnectionIPInfo >= 0 )
        ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                             (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                             L"SystemSettings_Connections_AdapterPropertyAuthName",
                             v16,
                             0LL);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    v6 = *(_QWORD **)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 64LL) )
    {
      Head = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v6 + 6);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                           *Head,
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_34;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
      v6 = *(_QWORD **)v3;
    }
    if ( v6[38] )
    {
      v8 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v6 + 36);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                           *v8,
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_34;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
      v6 = *(_QWORD **)v3;
    }
    if ( v6[2] )
    {
      v9 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v6);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                           *v9,
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_34;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
      v6 = *(_QWORD **)v3;
    }
    if ( !v6[32] )
      goto LABEL_27;
    v10 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v6 + 30);
    ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                         (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                         L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                         *v10,
                         0LL);
    if ( ConnectionIPInfo >= 0 )
    {
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
LABEL_27:
      if ( *((_DWORD *)this + 362) )
      {
        v11 = *(const unsigned __int16 **)(*(_QWORD *)v3 + 400LL);
        if ( v11 )
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyDNSSuffix",
                               v11,
                               0LL);
      }
      if ( ConnectionIPInfo >= 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v3 + 352LL) )
        {
          v12 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead((_QWORD *)(*(_QWORD *)v3 + 336LL));
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyIPv4DNSSuffixSearchList",
                               *v12,
                               0LL);
          if ( ConnectionIPInfo >= 0 )
            SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
        }
      }
    }
LABEL_34:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  }
  if ( ConnectionIPInfo >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v13 = (const struct _GUID *)((char *)this + 264);
    ConnectionIPInfo = GetNetAdapterDriverProperty(
                         (const struct _GUID *)((char *)this + 264),
                         &DEVPKEY_Device_Manufacturer,
                         &v16);
    if ( ConnectionIPInfo >= 0 )
    {
      v14 = (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           v14,
                           L"SystemSettings_Connections_AdapterPropertyManufacture",
                           v16,
                           0LL);
      if ( ConnectionIPInfo >= 0 )
      {
        ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                             v14,
                             L"SystemSettings_Connections_AdapterPropertyDescription",
                             *(const unsigned __int16 **)(*(_QWORD *)v3 + 416LL),
                             0LL);
        if ( ConnectionIPInfo >= 0 )
        {
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          ConnectionIPInfo = GetNetAdapterDriverProperty(v13, &DEVPKEY_Device_DriverVersion, &v19);
          if ( ConnectionIPInfo >= 0 )
          {
            ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                 v14,
                                 L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                                 v19,
                                 0LL);
            if ( ConnectionIPInfo >= 0 )
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                v14,
                L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
                *(const unsigned __int16 **)(*(_QWORD *)v3 + 408LL),
                0LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
LABEL_44:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
  return (unsigned int)ConnectionIPInfo;
}
