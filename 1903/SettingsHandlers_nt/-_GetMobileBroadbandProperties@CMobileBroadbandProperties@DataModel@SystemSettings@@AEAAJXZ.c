/*
 * XREFs of ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1801075E4
 * Callers:
 *     ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x1801035E0 (-DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010501C (-RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800CEAC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?FreeInterfaceCaps@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x18010363C (-FreeInterfaceCaps@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_C.c)
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x180107414 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 *     ?_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x180107568 (-_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x180107990 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetMobileBroadbandProperties(
        SystemSettings::DataModel::CMobileBroadbandProperties *this)
{
  int Instance; // edi
  LPVOID v3; // rbx
  SystemSettings::DataModel::CMobileBroadbandProperties *v4; // rcx
  __int64 v5; // rbx
  signed int LastError; // eax
  __int64 v8; // [rsp+38h] [rbp-79h] BYREF
  struct IMbnSubscriberInformation *v9; // [rsp+40h] [rbp-71h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp-69h] BYREF
  MBN_INTERFACE_CAPS v11; // [rsp+58h] [rbp-59h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-9h] BYREF

  ppv[1] = (LPVOID)-2LL;
  Instance = 0;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *((_QWORD *)this + 30),
              &v8) >= 0
    && !(_DWORD)v8 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, ppv);
    if ( Instance >= 0 )
    {
      v8 = 0LL;
      if ( StringFromGUID2((const GUID *const)this + 18, sz, 39) )
      {
        v3 = ppv[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        Instance = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, sz, &v8);
        if ( Instance >= 0 )
        {
          SystemSettings::DataModel::CMobileBroadbandProperties::_GetListSeparator((WCHAR *)this);
          if ( (*(int (__fastcall **)(__int64, MBN_INTERFACE_CAPS *))(*(_QWORD *)v8 + 32LL))(v8, &v11) >= 0 )
          {
            if ( (int)SystemSettings::DataModel::CMobileBroadbandProperties::_GetDeviceFields(this, &v11) >= 0 )
            {
              v9 = 0LL;
              v5 = v8;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
              if ( (*(int (__fastcall **)(__int64, struct IMbnSubscriberInformation **))(*(_QWORD *)v5 + 40LL))(v5, &v9) >= 0 )
                SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(this, v9, &v11);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
            }
            SystemSettings::DataModel::CMobileBroadbandProperties::FreeInterfaceCaps(v4, &v11);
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
