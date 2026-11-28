/*
 * XREFs of ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1802050B4
 * Callers:
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x18009B498 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x1801EC7D0 (WPP_SF__guid_.c)
 *     _ForEachConnection__lambda_1572ba8f58350fe5426c6123043e54d3___ @ 0x18020533C (_ForEachConnection__lambda_1572ba8f58350fe5426c6123043e54d3___.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNetworkFromInterfaceId(const struct _GUID *a1, LPVOID *a2)
{
  HRESULT v4; // eax
  int v5; // ebx
  __int64 v6; // rcx
  __int128 v7; // xmm0
  LPVOID v8; // rdx
  int v9; // eax
  LPVOID v10; // rdx
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-30h]
  __int64 *v15; // [rsp+60h] [rbp-10h]
  LPVOID ppv; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+40h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x10u,
      &WPP_478288feb62231ace8ea0502bf10e1af_Traceguids,
      (__int64)a1);
  *a2 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xDu,
      &WPP_478288feb62231ace8ea0502bf10e1af_Traceguids,
      (__int64)a1);
  v17 = 0LL;
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (__int128)*a1;
    v15 = &v17;
    v13 = v7;
    v14 = &v17;
    ForEachConnection__lambda_1572ba8f58350fe5426c6123043e54d3_(ppv, &v13);
    if ( !v17 )
      v5 = -2147023728;
    goto LABEL_15;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_19;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_478288feb62231ace8ea0502bf10e1af_Traceguids, v4);
LABEL_15:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 0x20) != 0 )
  {
    WPP_SF_(*(_QWORD *)(v6 + 16), 0xFu, &WPP_478288feb62231ace8ea0502bf10e1af_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
LABEL_19:
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 56LL))(v17, &ppv);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v10 = 0LL;
      *a2 = ppv;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      {
        v10 = ppv;
LABEL_32:
        if ( v10 )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
          v6 = WPP_GLOBAL_Control;
        }
        if ( v5 >= 0 && !*a2 )
          v5 = -2147023728;
        goto LABEL_37;
      }
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12u, &WPP_478288feb62231ace8ea0502bf10e1af_Traceguids, v9);
      v10 = ppv;
    }
    v6 = WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control )
    goto LABEL_40;
  if ( (*(_BYTE *)(v6 + 28) & 2) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(v6 + 16), 0x11u, &WPP_478288feb62231ace8ea0502bf10e1af_Traceguids, v5);
    v6 = WPP_GLOBAL_Control;
  }
LABEL_37:
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 0x20) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x13u, &WPP_478288feb62231ace8ea0502bf10e1af_Traceguids);
LABEL_40:
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v5;
}
