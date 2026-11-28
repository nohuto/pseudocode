/*
 * XREFs of ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18023947C
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EC138 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EC7F8 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1802395D8 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180239744 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180239AAC (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::GetDefaultProfile(CMbnApiUtil *this, IID *rclsid, struct WWAN_PROFILE *a3)
{
  int MbnInterface; // ebx
  __int64 v7; // rcx
  USHORT v8; // dx
  struct IMbnInterface *v10[3]; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x68u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v10);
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
      WPP_SF_(*(_QWORD *)(v7 + 16), v8, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v10);
  return (unsigned int)MbnInterface;
}
