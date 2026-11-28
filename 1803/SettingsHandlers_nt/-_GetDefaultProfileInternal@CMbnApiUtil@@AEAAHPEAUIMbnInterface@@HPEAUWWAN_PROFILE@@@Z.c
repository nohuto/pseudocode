/*
 * XREFs of ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180239E40
 * Callers:
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18023983C (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800E3CC8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x180239D28 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 *     WwanProfileCleanup @ 0x18023DA34 (WwanProfileCleanup.c)
 *     WwanProfileInit @ 0x18023DB7C (WwanProfileInit.c)
 *     WwanProfileLoadXml @ 0x18023DCA0 (WwanProfileLoadXml.c)
 */

__int64 __fastcall CMbnApiUtil::_GetDefaultProfileInternal(
        CMbnApiUtil *this,
        struct IMbnInterface *a2,
        int a3,
        struct WWAN_PROFILE *a4)
{
  unsigned int v8; // r14d
  struct IMbnInterface *v9; // rdx
  char v10; // di
  HRESULT LBound; // eax
  SAFEARRAY *v12; // rcx
  int Xml; // ebx
  unsigned __int16 *v14; // rax
  int v15; // r8d
  int v16; // ecx
  SAFEARRAY *psa; // [rsp+30h] [rbp-40h] BYREF
  LONG rgIndices; // [rsp+38h] [rbp-38h] BYREF
  LONG plUbound; // [rsp+3Ch] [rbp-34h] BYREF
  struct IUnknown *pv; // [rsp+40h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-28h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-20h] BYREF
  LONG plLbound; // [rsp+58h] [rbp-18h] BYREF
  struct IMbnConnectionProfileManager *v25; // [rsp+60h] [rbp-10h] BYREF
  __int64 v26; // [rsp+68h] [rbp-8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12Au, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids);
  }
  v8 = 0;
  pbstr = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v26);
  psa = 0LL;
  if ( (int)CMbnApiUtil::_GetConnectionProfileMgr(this, (LPVOID *)&v25) < 0 )
    goto LABEL_39;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IMbnInterface *, __int64 *))a2->lpVtbl->GetSubscriberInformation)(a2, &v26) < 0
      || (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v26 + 32LL))(v26, &pbstr) < 0
      || !SysStringLen(pbstr) )
    {
      goto LABEL_39;
    }
    v9 = 0LL;
  }
  else
  {
    v9 = a2;
  }
  if ( ((int (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, SAFEARRAY **))v25->lpVtbl->GetConnectionProfiles)(
         v25,
         v9,
         &psa) < 0 )
    goto LABEL_39;
  v10 = 1;
  LBound = SafeArrayGetLBound(psa, 1u, &plLbound);
  v12 = psa;
  if ( LBound < 0 )
  {
LABEL_14:
    SafeArrayDestroy(v12);
    goto LABEL_39;
  }
  if ( SafeArrayGetUBound(psa, 1u, &plUbound) < 0 || plUbound < plLbound )
  {
    v12 = psa;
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
      Xml = WwanProfileLoadXml(a4, (__int64)&v25);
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
    v14 = (unsigned __int16 *)((char *)a4 + 3112);
    do
    {
      v15 = *(unsigned __int16 *)((char *)v14 + (char *)pbstr - ((char *)a4 + 3112));
      v16 = *v14 - v15;
      if ( v16 )
        break;
      ++v14;
    }
    while ( v15 );
    if ( v16 )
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
  if ( !pv )
    v10 = 0;
  if ( v10 )
    ATL::AtlComPtrAssign(&pv, 0LL);
  SafeArrayDestroy(psa);
  psa = 0LL;
  if ( pv )
    ((void (__fastcall *)(struct IUnknown *))pv->Release)(pv);
LABEL_39:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v26);
  SysFreeString(pbstr);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12Bu, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids);
  }
  return v8;
}
