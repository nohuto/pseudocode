/*
 * XREFs of ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18010804C
 * Callers:
 *     ?HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180104380 (-HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEven.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180107B1C (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x180102708 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1801068F0 (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010CEE0 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010E8A8 (-GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x18010F414 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18020AEBC (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  struct _GUID *v2; // rsi
  int WcmProperties; // ebx
  wchar_t *String1; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-40h]
  __int64 v7; // [rsp+38h] [rbp-38h]
  _OWORD v8[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h]
  int v10; // [rsp+90h] [rbp+20h] BYREF
  struct IMbnInterface *v11; // [rsp+98h] [rbp+28h] BYREF

  *((_BYTE *)this + 248) = 1;
  v2 = (struct _GUID *)((char *)this + 272);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 33),
                    3LL,
                    (char *)this + 272);
  if ( WcmProperties < 0 )
    goto LABEL_13;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  WcmProperties = GetMbnInterface(v2, &v11);
  if ( WcmProperties >= 0 )
  {
    WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v11->lpVtbl->GetReadyState)(v11, &v10);
    if ( WcmProperties >= 0 )
    {
      if ( ((v10 - 2) & 0xFFFFFFFA) != 0 || v10 == 3 )
      {
        memset(v8, 0, sizeof(v8));
        v9 = 0LL;
        WcmProperties = CMbnApiUtil::GetDefaultProfile(
                          (CMbnApiUtil *)v8,
                          v2,
                          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 888));
        if ( WcmProperties >= 0 )
        {
          *((_BYTE *)this + 250) = 1;
          String1 = 0LL;
          v6 = 0LL;
          v7 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          v6 = -1LL;
          v7 = -1LL;
          WcmProperties = GetConnectedAccessPointName(v2, &String1);
          if ( WcmProperties >= 0 )
            WcmProperties = SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(this, String1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
        }
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v8);
      }
      else
      {
        *((_BYTE *)this + 248) = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( WcmProperties < 0 )
LABEL_13:
    *((_BYTE *)this + 248) = 0;
  return (unsigned int)WcmProperties;
}
