/*
 * XREFs of ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x18020C3DC
 * Callers:
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18020BDAC (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18010D638 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x18020C2B8 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 *     WwanProfileCleanup @ 0x18020FE40 (WwanProfileCleanup.c)
 *     WwanProfileInit @ 0x18020FFA0 (WwanProfileInit.c)
 *     WwanProfileLoadXml @ 0x1802100D0 (WwanProfileLoadXml.c)
 */

__int64 __fastcall CMbnApiUtil::_GetDefaultProfileInternal(
        CMbnApiUtil *this,
        struct IMbnInterface *a2,
        int a3,
        struct WWAN_PROFILE *a4)
{
  unsigned int v8; // r14d
  struct IMbnInterface *v9; // rdx
  HRESULT LBound; // eax
  SAFEARRAY *v11; // rcx
  int Xml; // ebx
  unsigned __int16 *v13; // rax
  int v14; // r8d
  int v15; // ecx
  SAFEARRAY *psa; // [rsp+30h] [rbp-40h] BYREF
  LONG rgIndices; // [rsp+38h] [rbp-38h] BYREF
  LONG plUbound; // [rsp+3Ch] [rbp-34h] BYREF
  struct IUnknown *pv; // [rsp+40h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-28h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-20h] BYREF
  LONG plLbound; // [rsp+58h] [rbp-18h] BYREF
  struct IMbnConnectionProfileManager *v24; // [rsp+60h] [rbp-10h] BYREF
  __int64 v25; // [rsp+68h] [rbp-8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x137u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  v8 = 0;
  pbstr = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v25);
  psa = 0LL;
  if ( (int)CMbnApiUtil::_GetConnectionProfileMgr(this, (LPVOID *)&v24) < 0 )
    goto LABEL_37;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IMbnInterface *, __int64 *))a2->lpVtbl->GetSubscriberInformation)(a2, &v25) < 0
      || (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v25 + 32LL))(v25, &pbstr) < 0
      || !SysStringLen(pbstr) )
    {
      goto LABEL_37;
    }
    v9 = 0LL;
  }
  else
  {
    v9 = a2;
  }
  if ( ((int (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, SAFEARRAY **))v24->lpVtbl->GetConnectionProfiles)(
         v24,
         v9,
         &psa) < 0 )
    goto LABEL_37;
  LBound = SafeArrayGetLBound(psa, 1u, &plLbound);
  v11 = psa;
  if ( LBound < 0 )
  {
LABEL_14:
    SafeArrayDestroy(v11);
    goto LABEL_37;
  }
  if ( SafeArrayGetUBound(psa, 1u, &plUbound) < 0 || plUbound < plLbound )
  {
    v11 = psa;
    goto LABEL_14;
  }
  pv = 0LL;
  bstrString = 0LL;
  rgIndices = plLbound;
  while ( 1 )
  {
    if ( SafeArrayGetElement(psa, &rgIndices, &pv) >= 0
      && ((int (__fastcall *)(struct IUnknown *, BSTR *))pv->__vftable[1].QueryInterface)(pv, &bstrString) >= 0 )
    {
      WwanProfileInit(a4);
      Xml = WwanProfileLoadXml(a4, (__int64)&v24);
      SysFreeString(bstrString);
      bstrString = 0LL;
      if ( !Xml )
        break;
    }
LABEL_30:
    if ( ++rgIndices > plUbound )
      goto LABEL_33;
  }
  if ( !*((_DWORD *)a4 + 768) )
    goto LABEL_28;
  if ( a3 )
  {
    v13 = (unsigned __int16 *)((char *)a4 + 3112);
    do
    {
      v14 = *(unsigned __int16 *)((char *)v13 + (char *)pbstr - ((char *)a4 + 3112));
      v15 = *v13 - v14;
      if ( v15 )
        break;
      ++v13;
    }
    while ( v14 );
    if ( v15 )
    {
LABEL_28:
      WwanProfileCleanup(a4);
      if ( pv )
        ATL::AtlComPtrAssign(&pv, 0LL);
      goto LABEL_30;
    }
  }
  v8 = 1;
LABEL_33:
  if ( pv )
    ATL::AtlComPtrAssign(&pv, 0LL);
  SafeArrayDestroy(psa);
  psa = 0LL;
  if ( pv )
    ((void (__fastcall *)(struct IUnknown *))pv->Release)(pv);
LABEL_37:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v25);
  SysFreeString(pbstr);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x138u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  return v8;
}
