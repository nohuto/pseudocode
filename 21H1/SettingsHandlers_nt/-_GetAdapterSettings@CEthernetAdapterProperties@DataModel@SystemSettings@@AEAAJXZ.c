/*
 * XREFs of ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009963C
 * Callers:
 *     ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800994B0 (-GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180099540 (-HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800360E0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A7D28 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A7EA4 (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800AA810 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800AAEB0 (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  char *v3; // rdi
  int ConnectionIPInfo; // ebx
  _QWORD *v5; // rax
  __int64 v6; // r8
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v7; // rbp
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned __int16 *v10; // rbp
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v11; // r14
  void *v12; // rsi
  unsigned __int16 *v14[3]; // [rsp+28h] [rbp-60h] BYREF
  LPVOID pv[4]; // [rsp+40h] [rbp-48h] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 30));
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 864);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 864));
  v3 = (char *)this + 848;
  if ( !*((_QWORD *)this + 106) )
  {
    ConnectionIPInfo = GetConnectionIPInfo(
                         (const struct _GUID *)((char *)this + 264),
                         (struct ConnectionIPInfo **)this + 106);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_31;
  }
  if ( *((_DWORD *)this + 71) == 3 )
  {
    v5 = *(_QWORD **)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 64LL) )
    {
      v6 = v5[6];
      if ( !v6 )
        goto LABEL_34;
      v7 = (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                           *(const unsigned __int16 **)(v6 + 16),
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_31;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      v5 = *(_QWORD **)v3;
    }
    else
    {
      v7 = (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32);
    }
    if ( v5[38] )
    {
      v8 = v5[36];
      if ( !v8 )
        goto LABEL_34;
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           v7,
                           L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                           *(const unsigned __int16 **)(v8 + 16),
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_31;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues(v7);
      v5 = *(_QWORD **)v3;
    }
    if ( v5[2] )
    {
      if ( !*v5 )
        goto LABEL_34;
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           v7,
                           L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                           *(const unsigned __int16 **)(*v5 + 16LL),
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_31;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues(v7);
      v5 = *(_QWORD **)v3;
    }
    if ( v5[32] )
    {
      v9 = v5[30];
      if ( v9 )
      {
        ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                             v7,
                             L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                             *(const unsigned __int16 **)(v9 + 16),
                             0LL);
        if ( ConnectionIPInfo < 0 )
          goto LABEL_31;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues(v7);
        goto LABEL_21;
      }
LABEL_34:
      ATL::AtlThrowImpl(-2147467259);
    }
  }
LABEL_21:
  v14[0] = 0LL;
  v14[1] = (unsigned __int16 *)-1LL;
  v14[2] = (unsigned __int16 *)-1LL;
  ConnectionIPInfo = GetNetAdapterDriverProperty(
                       (const struct _GUID *)((char *)this + 264),
                       &DEVPKEY_Device_Manufacturer,
                       v14);
  v10 = v14[0];
  if ( ConnectionIPInfo >= 0 )
  {
    v11 = (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32);
    ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                         (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                         L"SystemSettings_Connections_AdapterPropertyManufacture",
                         v14[0],
                         0LL);
    if ( ConnectionIPInfo >= 0 )
    {
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyDescription",
                           *(const unsigned __int16 **)(*(_QWORD *)v3 + 416LL),
                           0LL);
      if ( ConnectionIPInfo >= 0 )
      {
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        ConnectionIPInfo = GetNetAdapterDriverProperty(
                             (const struct _GUID *)((char *)this + 264),
                             &DEVPKEY_Device_DriverVersion,
                             (unsigned __int16 **)pv);
        v12 = pv[0];
        if ( ConnectionIPInfo >= 0 )
        {
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               v11,
                               L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                               (const unsigned __int16 *)pv[0],
                               0LL);
          if ( ConnectionIPInfo >= 0 )
            SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
              v11,
              L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
              *(const unsigned __int16 **)(*(_QWORD *)v3 + 408LL),
              0LL);
        }
        if ( v12 )
          CoTaskMemFree(v12);
      }
    }
  }
  if ( v10 )
    CoTaskMemFree(v10);
LABEL_31:
  if ( v2 )
    LeaveCriticalSection(v2);
  return (unsigned int)ConnectionIPInfo;
}
