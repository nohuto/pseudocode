/*
 * XREFs of ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E3B54
 * Callers:
 *     ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800E3570 (-GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E360C (-RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetHead@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ @ 0x1800E353C (-GetHead@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800F082C (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800F0888 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800F2A1C (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800F36A8 (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  char *v2; // rdi
  int NetAdapterDriverProperty; // ebx
  _QWORD *v4; // rcx
  const unsigned __int16 **Head; // rax
  const unsigned __int16 **v6; // rax
  const unsigned __int16 **v7; // rax
  const unsigned __int16 **v8; // rax
  const struct _GUID *v9; // rsi
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v10; // r14
  unsigned __int16 *v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+80h] [rbp+20h] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 30));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 864));
  v18 = (_RTL_CRITICAL_SECTION *)((char *)this + 864);
  v2 = (char *)this + 848;
  if ( *((_QWORD *)this + 106)
    || (NetAdapterDriverProperty = GetConnectionIPInfo(
                                     (const struct _GUID *)((char *)this + 264),
                                     (struct ConnectionIPInfo **)this + 106),
        NetAdapterDriverProperty >= 0) )
  {
    if ( *((_DWORD *)this + 71) == 3 )
    {
      v4 = *(_QWORD **)v2;
      if ( *(_QWORD *)(*(_QWORD *)v2 + 64LL) )
      {
        Head = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v4 + 6);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                                     *Head,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
        v4 = *(_QWORD **)v2;
      }
      if ( v4[38] )
      {
        v6 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v4 + 36);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                                     *v6,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
        v4 = *(_QWORD **)v2;
      }
      if ( v4[2] )
      {
        v7 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v4);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                                     *v7,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
        v4 = *(_QWORD **)v2;
      }
      if ( v4[32] )
      {
        v8 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(v4 + 30);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                                     *v8,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v9 = (const struct _GUID *)((char *)this + 264);
    NetAdapterDriverProperty = GetNetAdapterDriverProperty(
                                 (const struct _GUID *)((char *)this + 264),
                                 &DEVPKEY_Device_Manufacturer,
                                 &v15);
    if ( NetAdapterDriverProperty >= 0 )
    {
      v10 = (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32);
      NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                   v10,
                                   L"SystemSettings_Connections_AdapterPropertyManufacture",
                                   v15,
                                   0LL);
      if ( NetAdapterDriverProperty >= 0 )
      {
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     v10,
                                     L"SystemSettings_Connections_AdapterPropertyDescription",
                                     *(const unsigned __int16 **)(*(_QWORD *)v2 + 416LL),
                                     0LL);
        if ( NetAdapterDriverProperty >= 0 )
        {
          v12 = 0LL;
          v13 = 0LL;
          v14 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
          v13 = -1LL;
          v14 = -1LL;
          NetAdapterDriverProperty = GetNetAdapterDriverProperty(v9, &DEVPKEY_Device_DriverVersion, &v12);
          if ( NetAdapterDriverProperty >= 0 )
          {
            NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                         v10,
                                         L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                                         v12,
                                         0LL);
            if ( NetAdapterDriverProperty >= 0 )
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                v10,
                L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
                *(const unsigned __int16 **)(*(_QWORD *)v2 + 408LL),
                0LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
LABEL_24:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  return (unsigned int)NetAdapterDriverProperty;
}
