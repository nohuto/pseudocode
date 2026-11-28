/*
 * XREFs of ?_RequestForPinState@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DFAF4
 * Callers:
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF21C (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800E3F10 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800E6200 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::_RequestForPinState(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this)
{
  GUID *v2; // rsi
  int WcmProperties; // ebx
  struct IMbnInterface *v4; // rcx
  int v6; // [rsp+50h] [rbp+8h] BYREF
  struct IMbnInterface *v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  *((_BYTE *)this + 280) = 0;
  v2 = (GUID *)((char *)this + 288);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 109),
                    3LL,
                    (char *)this + 288);
  if ( WcmProperties >= 0 )
  {
    v7 = 0LL;
    WcmProperties = GetMbnInterface(v2, &v7);
    v4 = v7;
    if ( WcmProperties >= 0 && v7 )
    {
      v8 = 0LL;
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v7->lpVtbl->GetReadyState)(v7, &v6);
      if ( v6 == 7 )
        *((_BYTE *)this + 280) = 1;
      v4 = v7;
    }
    if ( v4 )
      ((void (__fastcall *)(struct IMbnInterface *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)WcmProperties;
}
