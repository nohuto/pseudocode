/*
 * XREFs of ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x180243324
 * Callers:
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x1800E5140 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x18022FE18 (WPP_SF__guid_.c)
 *     ?GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1802431F0 (-GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 */

__int64 __fastcall GetNetworkFromInterfaceId(const struct _GUID *a1, struct INetwork **a2)
{
  int ConnectionFromInterfaceId; // eax
  int v5; // ebx
  __int64 v6; // rcx
  struct INetworkConnection *v7; // rbx
  int v8; // eax
  struct INetwork *v9; // rax
  struct INetwork *v11; // [rsp+38h] [rbp+10h] BYREF
  struct INetworkConnection *v12; // [rsp+40h] [rbp+18h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x10u,
      &WPP_39bfddea18143749507cb9e047fea592_Traceguids,
      (__int64)a1);
  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  ConnectionFromInterfaceId = GetConnectionFromInterfaceId(a1, &v12);
  v5 = ConnectionFromInterfaceId;
  if ( ConnectionFromInterfaceId >= 0 )
  {
    v11 = 0LL;
    v7 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = ((__int64 (__fastcall *)(struct INetworkConnection *, struct INetwork **))v7->lpVtbl->GetNetwork)(v7, &v11);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      *a2 = v9;
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12u, &WPP_39bfddea18143749507cb9e047fea592_Traceguids, v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v5 >= 0 && !*a2 )
      v5 = -2147023728;
    goto LABEL_16;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_20;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
  {
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x11u,
      &WPP_39bfddea18143749507cb9e047fea592_Traceguids,
      ConnectionFromInterfaceId);
LABEL_16:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 0x20) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x13u, &WPP_39bfddea18143749507cb9e047fea592_Traceguids);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
