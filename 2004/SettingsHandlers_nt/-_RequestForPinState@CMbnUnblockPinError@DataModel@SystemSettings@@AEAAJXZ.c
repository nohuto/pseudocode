/*
 * XREFs of ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1720
 * Callers:
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800A1470 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventDat.c)
 *     ?get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A1630 (-get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AA328 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800AD434 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState(
        SystemSettings::DataModel::CMbnUnblockPinError *this)
{
  int WcmProperties; // ebx
  struct IMbnInterface *v3; // rcx
  struct IMbnInterface *v5; // [rsp+20h] [rbp-288h] BYREF
  int v6; // [rsp+28h] [rbp-280h] BYREF
  __int64 v7; // [rsp+30h] [rbp-278h]
  __int64 v8; // [rsp+38h] [rbp-270h]
  GUID rguid; // [rsp+40h] [rbp-268h] BYREF

  v7 = -2LL;
  *((_BYTE *)this + 272) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 35),
                    3LL,
                    &rguid);
  if ( WcmProperties >= 0 )
  {
    v5 = 0LL;
    WcmProperties = GetMbnInterface(&rguid, &v5);
    v3 = v5;
    if ( WcmProperties >= 0 && v5 )
    {
      v8 = 0LL;
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v5->lpVtbl->GetReadyState)(v5, &v6);
      if ( v6 == 7 )
      {
        *((_QWORD *)this + 36) = L"SystemSettings_Connections_MobileBroadband_UnblockSimPin_ErrorAdminDescription";
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CMbnUnblockPinError *)((char *)this + 64),
          L"Description");
        *((_BYTE *)this + 272) = 1;
      }
      v3 = v5;
    }
    if ( v3 )
      ((void (__fastcall *)(struct IMbnInterface *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)WcmProperties;
}
