/*
 * XREFs of ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18020AEBC
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18010804C (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18010870C (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18020B018 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x18020B184 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x18020B4EC (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v10);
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
