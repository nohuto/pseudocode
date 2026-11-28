/*
 * XREFs of ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DEB28
 * Callers:
 *     ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x1800DAEA0 (-DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC7EC (-RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800DE970 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 *     ?_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DEAB8 (-_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800DEF30 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetMobileBroadbandProperties(GUID *this)
{
  int Instance; // edi
  LPVOID v3; // rbx
  __int64 v4; // rbx
  signed int LastError; // eax
  __int64 v7; // [rsp+38h] [rbp-79h] BYREF
  struct IMbnSubscriberInformation *v8; // [rsp+40h] [rbp-71h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp-69h] BYREF
  struct MBN_INTERFACE_CAPS v10; // [rsp+58h] [rbp-59h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-9h] BYREF

  ppv[1] = (LPVOID)-2LL;
  Instance = 0;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *(_QWORD *)&this[15].Data1,
              &v7) >= 0
    && !(_DWORD)v7 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, ppv);
    if ( Instance >= 0 )
    {
      v7 = 0LL;
      if ( StringFromGUID2(this + 18, sz, 39) )
      {
        v3 = ppv[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        Instance = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, sz, &v7);
        if ( Instance >= 0 )
        {
          SystemSettings::DataModel::CMobileBroadbandProperties::_GetListSeparator((WCHAR *)this);
          if ( (*(int (__fastcall **)(__int64, struct MBN_INTERFACE_CAPS *))(*(_QWORD *)v7 + 32LL))(v7, &v10) >= 0 )
          {
            if ( (int)SystemSettings::DataModel::CMobileBroadbandProperties::_GetDeviceFields(
                        (SystemSettings::DataModel::CMobileBroadbandProperties *)this,
                        &v10) >= 0 )
            {
              v8 = 0LL;
              v4 = v7;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
              if ( (*(int (__fastcall **)(__int64, struct IMbnSubscriberInformation **))(*(_QWORD *)v4 + 40LL))(v4, &v8) >= 0 )
                SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(
                  (SystemSettings::DataModel::CMobileBroadbandProperties *)this,
                  v8,
                  &v10);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
            }
            SysFreeString(v10.customDataClass);
            SysFreeString(v10.customBandClass);
            SysFreeString(v10.deviceID);
            SysFreeString(v10.manufacturer);
            SysFreeString(v10.model);
            SysFreeString(v10.firmwareInfo);
          }
        }
      }
      else
      {
        LastError = GetLastError();
        Instance = LastError;
        if ( LastError > 0 )
          Instance = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
