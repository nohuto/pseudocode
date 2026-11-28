/*
 * XREFs of ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180107D50
 * Callers:
 *     ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180104A60 (-HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventD.c)
 *     ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x180104A80 (-HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 *     ?Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180104E90 (-Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180109960 (-get_IsApplicable@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180109A30 (-get_IsEnabled@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FF6D0 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180105074 (-Register@-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180105270 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?_IsSimRegistered@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAA_NPEAUIMbnInterface@@@Z @ 0x180107FA8 (-_IsSimRegistered@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAA_NPEAUIMbnInterface@@@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010CEE0 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x18010F414 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int WcmProperties; // ebx
  SystemSettings::DataModel::CSubsidyUnlockSetting *v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // r8d
  int v9; // [rsp+60h] [rbp+28h] BYREF
  int v10; // [rsp+68h] [rbp+30h] BYREF
  struct IMbnInterface *v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+40h] BYREF

  *((_BYTE *)this + 312) = 0;
  if ( !*((_BYTE *)this + 314) )
  {
    *((_BYTE *)this + 314) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 40),
      (__int64)this);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
      v2,
      (__int64)this + 32);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Register(
      v3,
      (__int64)this + 64);
  }
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 40),
                    3LL,
                    (char *)this + 328);
  if ( WcmProperties >= 0 )
  {
    v11 = 0LL;
    WcmProperties = GetMbnInterface((GUID *)((char *)this + 328), &v11);
    if ( WcmProperties >= 0 && !SystemSettings::DataModel::CSubsidyUnlockSetting::_IsSimRegistered(v5, v11) )
    {
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v11->lpVtbl->GetReadyState)(v11, &v9);
      if ( WcmProperties >= 0 && v9 != 6 )
      {
        v12 = 0LL;
        WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                          v11,
                          &GUID_dcbbbab6_2005_4bbb_aaee_338e368af6fa,
                          &v12);
        if ( WcmProperties >= 0 )
        {
          v6 = v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 114);
          WcmProperties = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 32LL))(
                            v6,
                            6LL,
                            (char *)this + 912);
          if ( WcmProperties >= 0 )
          {
            WcmProperties = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 114) + 56LL))(
                              *((_QWORD *)this + 114),
                              &v10);
            if ( WcmProperties >= 0 && v10 == 1 )
            {
              *((_BYTE *)this + 312) = 1;
              SystemSettings::DataModel::CSettingBase::OnValueChanged(
                (SystemSettings::DataModel::CSubsidyUnlockSetting *)((char *)this + 96),
                (const WCHAR *)&stru_18028B298,
                v7);
            }
          }
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    if ( v11 )
      ((void (__fastcall *)(struct IMbnInterface *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)WcmProperties;
}
