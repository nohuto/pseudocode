/*
 * XREFs of ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EBE3C
 * Callers:
 *     ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800E8B10 (-HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventD.c)
 *     ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x1800E8B30 (-HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 *     ?Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E8F40 (-Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EDA40 (-get_IsApplicable@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EDB10 (-get_IsEnabled@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3690 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E9124 (-Register@-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E9320 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?_IsSimRegistered@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAA_NPEAUIMbnInterface@@@Z @ 0x1800EC094 (-_IsSimRegistered@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAA_NPEAUIMbnInterface@@@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800F0F30 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800F3484 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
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
  int v8; // [rsp+60h] [rbp+28h] BYREF
  int v9; // [rsp+68h] [rbp+30h] BYREF
  struct IMbnInterface *v10; // [rsp+70h] [rbp+38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+40h] BYREF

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
    v10 = 0LL;
    WcmProperties = GetMbnInterface((GUID *)((char *)this + 328), &v10);
    if ( WcmProperties >= 0 && !SystemSettings::DataModel::CSubsidyUnlockSetting::_IsSimRegistered(v5, v10) )
    {
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v10->lpVtbl->GetReadyState)(v10, &v8);
      if ( WcmProperties >= 0 && v8 != 6 )
      {
        v11 = 0LL;
        WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, GUID *, __int64 *))v10->lpVtbl->QueryInterface)(
                          v10,
                          &GUID_dcbbbab6_2005_4bbb_aaee_338e368af6fa,
                          &v11);
        if ( WcmProperties >= 0 )
        {
          v6 = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 114);
          WcmProperties = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 32LL))(
                            v6,
                            6LL,
                            (char *)this + 912);
          if ( WcmProperties >= 0 )
          {
            WcmProperties = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 114) + 56LL))(
                              *((_QWORD *)this + 114),
                              &v9);
            if ( WcmProperties >= 0 && v9 == 1 )
            {
              *((_BYTE *)this + 312) = 1;
              SystemSettings::DataModel::CSettingBase::OnValueChanged(
                (RTL_SRWLOCK *)this + 12,
                (const WCHAR *)L"IsApplicable");
            }
          }
        }
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    if ( v10 )
      ((void (__fastcall *)(struct IMbnInterface *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)WcmProperties;
}
