/*
 * XREFs of ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A7D28
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009963C (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x18009C660 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x18009C7B8 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5824 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A7EA4 (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004612C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006174C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180067920 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1800A8260 (-CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this,
        SystemSettings::DataModel *a2,
        unsigned __int16 **a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v5; // rbx
  int ResourceStringById; // eax
  unsigned __int16 *v8; // rdi
  int Instance; // esi
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v10; // rbx
  __int64 v11; // rcx
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v13[2]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  v13[1] = (struct SystemSettings::DataModel::CNonDBLabeledStringSetting *)-2LL;
  v5 = (const unsigned __int16 *)a2;
  pv = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a4 )
  {
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&pv,
                           a4,
                           0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_7;
  }
  if ( a2 )
  {
    v15 = -1LL;
    v16 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, (unsigned __int16 **)&pv, a3);
LABEL_7:
    Instance = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = (unsigned __int16 *)pv;
      goto LABEL_17;
    }
    goto LABEL_8;
  }
  v5 = (const unsigned __int16 *)&pszDefault;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&pv,
              0LL) < 0 )
  {
LABEL_8:
    v8 = (unsigned __int16 *)pv;
    goto LABEL_9;
  }
  v8 = (unsigned __int16 *)pv;
  StringCchCopyNW((char *)pv, 1LL, (char *)&pszDefault, 0LL);
  v15 = 0LL;
LABEL_9:
  v13[0] = 0LL;
  Instance = SystemSettings::DataModel::CNonDBLabeledStringSetting::CreateInstance(
               v5,
               v8,
               (const unsigned __int16 *)a3,
               v13);
  v10 = v13[0];
  if ( Instance >= 0 )
  {
    v17 = 0LL;
    Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CNonDBLabeledStringSetting *, GUID *, __int64 *))v13[0])(
                 v13[0],
                 &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                 &v17);
    if ( Instance >= 0 )
      Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 26),
                   0,
                   v17,
                   1);
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( v10 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CNonDBLabeledStringSetting *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_17:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)Instance;
}
