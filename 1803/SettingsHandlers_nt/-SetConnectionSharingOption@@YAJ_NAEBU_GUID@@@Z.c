/*
 * XREFs of ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800E6B68
 * Callers:
 *     ?DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D8420 (-DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800E6FA4 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetConnectionSharingOption(unsigned __int8 a1, const struct _GUID *a2)
{
  int NetworkFromAdapterId; // edi
  struct INetwork *v4; // rbx
  BOOL v5; // eax
  struct INetwork *v7[2]; // [rsp+20h] [rbp-38h] BYREF
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v7[1] = (struct INetwork *)-2LL;
  v8 = GUID_NULL;
  v7[0] = 0LL;
  NetworkFromAdapterId = _GetNetworkFromAdapterId(a2, v7);
  v4 = v7[0];
  if ( NetworkFromAdapterId >= 0 )
    NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, GUID *))v7[0]->lpVtbl->GetNetworkId)(v7[0], &v8);
  if ( v4 )
    ((void (__fastcall *)(struct INetwork *))v4->lpVtbl->Release)(v4);
  if ( NetworkFromAdapterId >= 0 )
  {
    v5 = IsOS(0x1Cu);
    return (unsigned int)SetNetworkCategory(a1, &v8, !v5, 0LL);
  }
  return (unsigned int)NetworkFromAdapterId;
}
