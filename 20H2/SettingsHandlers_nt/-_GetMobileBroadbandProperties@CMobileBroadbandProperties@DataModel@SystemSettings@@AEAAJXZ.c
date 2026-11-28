/*
 * XREFs of ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009D874
 * Callers:
 *     ?HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009D780 (-HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 *     ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x18009D810 (-DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003A6F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x18009DB30 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x18009DC88 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetMobileBroadbandProperties(
        SystemSettings::DataModel::CMobileBroadbandProperties *this)
{
  int Instance; // ebx
  LPVOID v3; // rbx
  __int64 v4; // rcx
  int LocaleInfo; // eax
  struct IMbnSubscriberInformation *v6; // rcx
  signed int LastError; // eax
  __int64 v8; // rcx
  LPVOID v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-89h] BYREF
  struct IMbnSubscriberInformation *v12; // [rsp+40h] [rbp-81h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp-79h] BYREF
  struct MBN_INTERFACE_CAPS v14; // [rsp+58h] [rbp-69h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-19h] BYREF

  ppv[1] = (LPVOID)-2LL;
  Instance = 0;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *((_QWORD *)this + 30),
              &v11) >= 0
    && !(_DWORD)v11 )
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, ppv);
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      if ( StringFromGUID2((const GUID *const)this + 18, sz, 39) )
      {
        v3 = ppv[0];
        v4 = v11;
        if ( v11 )
        {
          v11 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        Instance = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, sz, &v11);
        if ( Instance >= 0 )
        {
          LocaleInfo = GetLocaleInfoEx(0LL, 0xCu, (LPWSTR)this + 437, 4);
          *((_DWORD *)this + 221) = LocaleInfo;
          if ( !LocaleInfo )
          {
            *((_WORD *)this + 437) = 44;
            LocaleInfo = 2;
            *((_DWORD *)this + 221) = 2;
          }
          *((_WORD *)this + LocaleInfo + 436) = 32;
          *((_WORD *)this + *((int *)this + 221) + 437) = 0;
          if ( (*(int (__fastcall **)(__int64, struct MBN_INTERFACE_CAPS *))(*(_QWORD *)v11 + 32LL))(v11, &v14) >= 0 )
          {
            if ( (int)SystemSettings::DataModel::CMobileBroadbandProperties::_GetDeviceFields(this, &v14) >= 0 )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(__int64, struct IMbnSubscriberInformation **))(*(_QWORD *)v11 + 40LL))(
                     v11,
                     &v12) >= 0 )
                SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(this, v12, &v14);
              v6 = v12;
              if ( v12 )
              {
                v12 = 0LL;
                ((void (__fastcall *)(struct IMbnSubscriberInformation *))v6->lpVtbl->Release)(v6);
              }
            }
            SysFreeString(v14.customDataClass);
            SysFreeString(v14.customBandClass);
            SysFreeString(v14.deviceID);
            SysFreeString(v14.manufacturer);
            SysFreeString(v14.model);
            SysFreeString(v14.firmwareInfo);
          }
        }
      }
      else
      {
        LastError = GetLastError();
        Instance = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          Instance = LastError;
      }
      v8 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = ppv[0];
    if ( ppv[0] )
    {
      ppv[0] = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)Instance;
}
