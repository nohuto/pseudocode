/*
 * XREFs of ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x1801FBA64
 * Callers:
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1801FB298 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x1801FB848 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 *     WwanProfileInit @ 0x1801FBE58 (WwanProfileInit.c)
 *     WwanProfileCleanup @ 0x1801FBF94 (WwanProfileCleanup.c)
 *     WwanProfileLoadXml @ 0x1801FDB00 (WwanProfileLoadXml.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMbnApiUtil::_GetDefaultProfileInternal(
        CMbnApiUtil *this,
        struct IMbnInterface *a2,
        int a3,
        struct WWAN_PROFILE *a4)
{
  unsigned int v8; // r15d
  struct IMbnInterface *v9; // rdx
  int Xml; // ebx
  unsigned __int16 *v11; // rax
  int v12; // r8d
  int v13; // ecx
  __int64 v14; // rcx
  SAFEARRAY *psa; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 pv; // [rsp+40h] [rbp-40h] BYREF
  LONG rgIndices; // [rsp+48h] [rbp-38h] BYREF
  LONG plUbound; // [rsp+4Ch] [rbp-34h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-30h] BYREF
  BSTR pbstr; // [rsp+58h] [rbp-28h] BYREF
  LONG plLbound; // [rsp+60h] [rbp-20h] BYREF
  struct IMbnConnectionProfileManager *v24[3]; // [rsp+68h] [rbp-18h] BYREF

  v24[1] = (struct IMbnConnectionProfileManager *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x137u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
  }
  v8 = 0;
  pbstr = 0LL;
  v17 = 0LL;
  psa = 0LL;
  if ( (int)CMbnApiUtil::_GetConnectionProfileMgr(this, (LPVOID *)v24) < 0 )
    goto LABEL_56;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IMbnInterface *, __int64 *))a2->lpVtbl->GetSubscriberInformation)(a2, &v17) < 0 )
    {
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      goto LABEL_56;
    }
    if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v17 + 32LL))(v17, &pbstr) < 0 || !SysStringLen(pbstr) )
    {
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      goto LABEL_56;
    }
    v9 = 0LL;
  }
  else
  {
    v9 = a2;
  }
  if ( ((int (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, SAFEARRAY **))v24[0]->lpVtbl->GetConnectionProfiles)(
         v24[0],
         v9,
         &psa) < 0 )
  {
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    goto LABEL_56;
  }
  if ( SafeArrayGetLBound(psa, 1u, &plLbound) < 0 )
  {
    SafeArrayDestroy(psa);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    goto LABEL_56;
  }
  if ( SafeArrayGetUBound(psa, 1u, &plUbound) < 0 )
  {
    SafeArrayDestroy(psa);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    goto LABEL_56;
  }
  if ( plUbound < plLbound )
  {
    SafeArrayDestroy(psa);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    goto LABEL_56;
  }
  pv = 0LL;
  bstrString = 0LL;
  rgIndices = plLbound;
  while ( 1 )
  {
    if ( SafeArrayGetElement(psa, &rgIndices, &pv) >= 0
      && (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)pv + 24LL))(pv, &bstrString) >= 0 )
    {
      WwanProfileInit(a4);
      Xml = WwanProfileLoadXml(a4, (unsigned __int16 *)bstrString, (__int64)v24);
      SysFreeString(bstrString);
      bstrString = 0LL;
      if ( !Xml )
        break;
    }
    v14 = pv;
LABEL_47:
    if ( ++rgIndices > plUbound )
      goto LABEL_50;
  }
  if ( !*((_DWORD *)a4 + 768) )
    goto LABEL_44;
  if ( a3 )
  {
    v11 = (unsigned __int16 *)((char *)a4 + 3112);
    do
    {
      v12 = *(unsigned __int16 *)((char *)v11 + (char *)pbstr - ((char *)a4 + 3112));
      v13 = *v11 - v12;
      if ( v13 )
        break;
      ++v11;
    }
    while ( v12 );
    if ( v13 )
    {
LABEL_44:
      WwanProfileCleanup(a4);
      v14 = pv;
      if ( pv )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)pv + 16LL))(pv);
        v14 = 0LL;
        pv = 0LL;
      }
      goto LABEL_47;
    }
  }
  v14 = pv;
  v8 = 1;
LABEL_50:
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    pv = 0LL;
  }
  SafeArrayDestroy(psa);
  psa = 0LL;
  if ( pv )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)pv + 16LL))(pv);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_56:
  SysFreeString(pbstr);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x138u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
  }
  return v8;
}
