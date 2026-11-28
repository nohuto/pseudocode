/*
 * XREFs of ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x18010F7E0
 * Callers:
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801019D8 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x180110C94 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetConnectionSharingState(const struct _GUID *a1, bool *a2, bool *a3)
{
  bool v6; // bp
  int NetworkFromAdapterId; // edi
  struct INetwork *v8; // rbx
  int v10; // [rsp+20h] [rbp-48h] BYREF
  struct INetwork *v11[2]; // [rsp+28h] [rbp-40h] BYREF
  struct _GUID v12; // [rsp+38h] [rbp-30h] BYREF

  v11[1] = (struct INetwork *)-2LL;
  *a2 = 0;
  *a3 = 0;
  v6 = 0;
  NetworkFromAdapterId = 0;
  if ( IsUserEligibleForSNL() )
  {
    v11[0] = 0LL;
    NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, v11);
    v8 = v11[0];
    if ( NetworkFromAdapterId >= 0 )
    {
      NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, struct _GUID *))v11[0]->lpVtbl->GetNetworkId)(
                               v11[0],
                               &v12);
      if ( NetworkFromAdapterId >= 0 )
      {
        v6 = IsNetworkEligibleForSNL(&v12);
        if ( ((int (__fastcall *)(struct INetwork *, int *))v8->lpVtbl->GetCategory)(v8, &v10) >= 0 )
          *a3 = v10 != 0;
      }
    }
    if ( v8 )
      ((void (__fastcall *)(struct INetwork *))v8->lpVtbl->Release)(v8);
  }
  *a2 = v6;
  return (unsigned int)NetworkFromAdapterId;
}
