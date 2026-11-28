/*
 * XREFs of ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A1F10
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800327B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032860 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180034CF0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B6BC (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800A2880 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D78 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1800A3A50 (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 *     ?_AddResourceStringToVector@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBGPEAPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800A3B20 (-_AddResourceStringToVector@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBGPEAPEAV-$.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetProperty(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  char **v6; // r14
  int refreshed; // edi
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  __int64 v12; // rcx
  volatile signed __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  const WCHAR *v21; // rax
  SystemSettings::DataModel::CAccessPointListSetting *v22; // rcx
  const WCHAR *v23; // rax
  const WCHAR *v24; // rax
  char v25; // bl
  __int64 v26; // rdx
  const WCHAR *v27; // rax
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  const WCHAR *v30; // rcx
  unsigned __int64 v31; // rcx
  volatile signed __int64 *v33; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = (char **)((char *)this - 32);
  refreshed = 0;
  if ( !*((_BYTE *)this + 219) )
  {
    *((_BYTE *)v6 + 251) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      v6[33],
      (__int64)this - 32);
    refreshed = SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties((SystemSettings::DataModel::CAccessPointListSetting *)v6);
    if ( refreshed < 0 )
      *((_WORD *)v6 + 124) = 256;
  }
  if ( refreshed >= 0 && *((_QWORD *)this + 28) < *((_QWORD *)this + 104) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 0) == 2 )
      return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::GetPossibleValues(
                             (SystemSettings::DataModel::CAccessPointListSetting *)v6,
                             a3);
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"Value", -1, 0) == 2 )
      return (unsigned int)(*((__int64 (__fastcall **)(char **, struct IInspectable **))*v6 + 2))(v6, a3);
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"PossibleAuthenticationValues", -1, 0) == 2 )
    {
      *a3 = 0LL;
      v33 = 0LL;
      refreshed = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v33);
      v13 = v33;
      if ( refreshed >= 0 )
      {
        refreshed = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                      v12,
                      L"SystemSettings_Connections_MobileBroadband_AccessPointNone",
                      &v33);
        if ( refreshed >= 0 )
        {
          refreshed = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                        v14,
                        L"SystemSettings_Connections_MobileBroadband_AccessPointPAP",
                        &v33);
          if ( refreshed >= 0 )
          {
            refreshed = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                          v15,
                          L"SystemSettings_Connections_MobileBroadband_AccessPointCHAP",
                          &v33);
            if ( refreshed >= 0 )
            {
              refreshed = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                            v16,
                            L"SystemSettings_Connections_MobileBroadband_AccessPointMSCHAPV2",
                            &v33);
              if ( refreshed >= 0 )
                refreshed = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                              (__int64)v13,
                              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                              a3);
            }
          }
        }
      }
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v13);
      return (unsigned int)refreshed;
    }
    v17 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v17, -1, L"ApnName", -1, 0) == 2
      || (v18 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v18, -1, L"NewApn", -1, 0) == 2) )
    {
      v31 = *((_QWORD *)this + 28);
      if ( v31 >= *((_QWORD *)this + 104) )
        goto LABEL_44;
      _mm_lfence();
      v30 = **(const WCHAR ***)(*((_QWORD *)this + 103) + 8 * v31);
    }
    else
    {
      v19 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v19, -1, L"UserName", -1, 0) != 2 )
      {
        v20 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v20, -1, L"NewUserName", -1, 0) != 2 )
        {
          v21 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v21, -1, L"AuthenticationType", -1, 0) != 2 )
          {
            v23 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v23, -1, L"NewAuthenticationType", -1, 0) != 2 )
            {
              v24 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v24, -1, L"IsApnListEnabled", -1, 0) == 2 )
              {
                v25 = *((_BYTE *)this + 218);
                refreshed = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                if ( refreshed < 0
                  || (LOBYTE(v26) = v25,
                      refreshed = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                    SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                    v26,
                                    a3),
                      refreshed < 0) )
                {
                  *a3 = 0LL;
                }
              }
              else
              {
                v27 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v27, -1, L"TriggerCancel", -1, 0) == 2 )
                {
                  refreshed = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                  if ( refreshed < 0
                    || (refreshed = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                      0LL,
                                      a3),
                        refreshed < 0) )
                  {
                    *a3 = 0LL;
                  }
                }
              }
              return (unsigned int)refreshed;
            }
          }
          v28 = *((_QWORD *)this + 28);
          if ( v28 < *((_QWORD *)this + 104) )
            return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                                   v22,
                                   (const enum MBN_AUTH_PROTOCOL *)(*(_QWORD *)(*((_QWORD *)this + 103) + 8 * v28) + 96LL),
                                   a3);
LABEL_44:
          ATL::AtlThrowImpl(-2147024809);
        }
      }
      v29 = *((_QWORD *)this + 28);
      if ( v29 >= *((_QWORD *)this + 104) )
        goto LABEL_44;
      _mm_lfence();
      v30 = *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 103) + 8 * v29) + 24LL);
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v30, a3);
  }
  return (unsigned int)refreshed;
}
