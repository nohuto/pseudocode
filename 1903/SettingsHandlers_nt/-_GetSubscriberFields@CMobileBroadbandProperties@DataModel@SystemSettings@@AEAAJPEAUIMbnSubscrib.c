/*
 * XREFs of ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x180107990
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1801075E4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x1801090F4 (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x18010C828 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct IMbnSubscriberInformation *a2,
        struct MBN_INTERFACE_CAPS *a3)
{
  int v6; // ebx
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v7; // rdi
  const unsigned __int16 *v8; // r9
  BSTR bstrString; // [rsp+58h] [rbp+28h] BYREF
  SAFEARRAY *psa; // [rsp+68h] [rbp+38h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, SAFEARRAY **))a2->lpVtbl->get_TelephoneNumbers)(
         a2,
         &psa);
  if ( v6 >= 0 )
  {
    v6 = SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromSafeArray(
           this,
           psa,
           (unsigned __int16 **)&bstrString);
    v7 = (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32);
    if ( v6 >= 0 )
    {
      v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
             v7,
             L"SystemSettings_Connections_MBPropertyMobileNumber",
             (const unsigned __int16 *)bstrString,
             0LL);
      operator delete[](bstrString);
    }
    SafeArrayDestroy(psa);
    if ( v6 >= 0 )
    {
      if ( (a3->controlCaps & 0x10) == 0 )
      {
        bstrString = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, BSTR *))a2->lpVtbl->get_SubscriberID)(
               a2,
               &bstrString);
        if ( v6 >= 0 )
        {
          if ( a3->cellularClass == MBN_CELLULAR_CLASS_GSM )
          {
            v8 = L"IMSI:";
          }
          else if ( a3->cellularClass == MBN_CELLULAR_CLASS_CDMA )
          {
            v8 = L"MIN/IRM:";
          }
          else
          {
            v8 = 0LL;
          }
          v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 v7,
                 L"SystemSettings_Connections_MBPropertySubscriberId",
                 (const unsigned __int16 *)bstrString,
                 v8);
        }
        SysFreeString(bstrString);
      }
      if ( v6 >= 0 )
      {
        bstrString = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, BSTR *))a2->lpVtbl->get_SimIccID)(
               a2,
               &bstrString);
        if ( v6 >= 0 )
          v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 v7,
                 L"SystemSettings_Connections_MBPropertySIMID",
                 (const unsigned __int16 *)bstrString,
                 0LL);
        SysFreeString(bstrString);
      }
    }
  }
  return (unsigned int)v6;
}
