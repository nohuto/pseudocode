/*
 * XREFs of ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1801FB298
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D78 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5270 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1801FB408 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1801FB1E0 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x1801FBA64 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMbnApiUtil::GetDefaultProfile(CMbnApiUtil *this, IID *rclsid, struct WWAN_PROFILE *a3)
{
  int MbnInterface; // ebx
  __int64 v7; // rcx
  USHORT v8; // dx
  struct IMbnInterface *v10[3]; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v10[1] = (struct IMbnInterface *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x68u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
  }
  v10[0] = 0LL;
  v11 = 0;
  MbnInterface = CMbnApiUtil::GetMbnInterface(this, rclsid, v10);
  if ( MbnInterface >= 0 )
  {
    if ( !(unsigned int)CMbnApiUtil::_GetDefaultProfileInternal(this, v10[0], 0, a3) )
    {
      ((void (__fastcall *)(struct IMbnInterface *, int *))v10[0]->lpVtbl->GetReadyState)(v10[0], &v11);
      if ( (unsigned int)(v11 - 6) > 1 || !(unsigned int)CMbnApiUtil::_GetDefaultProfileInternal(this, v10[0], 1, a3) )
        MbnInterface = -2147023728;
    }
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
    {
      v8 = 106;
      goto LABEL_18;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
    {
      v8 = 105;
LABEL_18:
      WPP_SF_(*(_QWORD *)(v7 + 16), v8, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
    }
  }
  if ( v10[0] )
    ((void (__fastcall *)(struct IMbnInterface *))v10[0]->lpVtbl->Release)(v10[0]);
  return (unsigned int)MbnInterface;
}
