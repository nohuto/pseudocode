/*
 * XREFs of ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x18009CE08
 * Callers:
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x18009CD58 (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AA328 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1802069C4 (-GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(__int64 a1, __int64 a2)
{
  bool v2; // di
  int NetworkFromInterfaceId; // eax
  struct INetwork *v4; // rbx
  int v6; // [rsp+20h] [rbp-288h] BYREF
  struct INetwork *v7[3]; // [rsp+28h] [rbp-280h] BYREF
  struct _GUID v8; // [rsp+40h] [rbp-268h] BYREF

  v7[1] = (struct INetwork *)-2LL;
  v2 = 0;
  if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*(_QWORD *)(a1 + 280), a2, &v8) >= 0 )
  {
    v7[0] = 0LL;
    NetworkFromInterfaceId = GetNetworkFromInterfaceId(&v8, v7);
    v4 = v7[0];
    if ( NetworkFromInterfaceId >= 0
      && ((int (__fastcall *)(struct INetwork *, int *))v7[0]->lpVtbl->GetCategory)(v7[0], &v6) >= 0 )
    {
      v2 = v6 == 0;
    }
    if ( v4 )
      ((void (__fastcall *)(struct INetwork *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
