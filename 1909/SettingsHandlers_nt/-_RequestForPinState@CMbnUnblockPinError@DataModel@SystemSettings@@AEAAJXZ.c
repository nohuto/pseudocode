/*
 * XREFs of ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180108E94
 * Callers:
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180108628 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010D8B0 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x18010FDE4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState(
        SystemSettings::DataModel::CMbnUnblockPinError *this)
{
  int WcmProperties; // ebx
  struct IMbnInterface *v3; // rcx
  unsigned int v4; // r8d
  struct IMbnInterface *v6; // [rsp+20h] [rbp-288h] BYREF
  int v7; // [rsp+28h] [rbp-280h] BYREF
  __int64 v8; // [rsp+30h] [rbp-278h]
  __int64 v9; // [rsp+38h] [rbp-270h]
  GUID rguid; // [rsp+40h] [rbp-268h] BYREF

  v8 = -2LL;
  *((_BYTE *)this + 272) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 35),
                    3LL,
                    &rguid);
  if ( WcmProperties >= 0 )
  {
    v6 = 0LL;
    WcmProperties = GetMbnInterface(&rguid, &v6);
    v3 = v6;
    if ( WcmProperties >= 0 && v6 )
    {
      v9 = 0LL;
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v6->lpVtbl->GetReadyState)(v6, &v7);
      if ( v7 == 7 )
      {
        *((_QWORD *)this + 36) = L"SystemSettings_Connections_MobileBroadband_UnblockSimPin_ErrorAdminDescription";
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this + 8,
          (const WCHAR *)&stru_180292220,
          v4);
        *((_BYTE *)this + 272) = 1;
      }
      v3 = v6;
    }
    if ( v3 )
      ((void (__fastcall *)(struct IMbnInterface *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)WcmProperties;
}
