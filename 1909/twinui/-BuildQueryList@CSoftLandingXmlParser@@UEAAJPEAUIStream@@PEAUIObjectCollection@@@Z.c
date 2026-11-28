/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803E4D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4338 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@wil@@SA_NXZ @ 0x1800CBD1C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803D2524 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803E49B8 (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1803E4A28 (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x1803E4AD8 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___ @ 0x1803E4C04 (wil--details--ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___--_ScopeExitFn__lambda_23bd.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x1803E4C50 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x1803E53EC (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x1803E5464 (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x1803E54DC (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x1803E55C8 (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1803E5988 (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        struct IStream *a2,
        struct IObjectCollection *a3)
{
  HRESULT v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  CSoftLandingQueryEntry *v8; // rbx
  int v9; // eax
  unsigned int (*v10)(void); // rax
  __int64 v11; // rdx
  void *v12; // rcx
  const unsigned __int16 *v13; // r8
  void **v14; // rax
  unsigned __int64 v15; // r9
  CSoftLandingXmlParser *v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch] BYREF
  struct IObjectCollection *v34; // [rsp+68h] [rbp-98h] BYREF
  CSoftLandingQueryEntry *v35; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH lpString2; // [rsp+78h] [rbp-88h] BYREF
  __int128 v37; // [rsp+80h] [rbp-80h]
  _QWORD *v38; // [rsp+90h] [rbp-70h]
  __int128 v39; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v40; // [rsp+A8h] [rbp-58h]
  char v41; // [rsp+B0h] [rbp-50h]
  _QWORD v42[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v34 = a3;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (__int64)"ParseXML");
  v42[0] = &SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v42);
  v24 = -2147467259;
  ((void (__fastcall *)(struct IObjectCollection *))v34->lpVtbl->Clear)(v34);
  *(_QWORD *)&v37 = &v24;
  v41 = 1;
  *((_QWORD *)&v37 + 1) = &v34;
  ppvObject = 0LL;
  v38 = v42;
  v40 = v42;
  v39 = v37;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v24 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 24LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_79;
  }
  v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v24 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 25LL;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 26LL;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 27LL;
    goto LABEL_9;
  }
  v5 = v24;
  v28 = 0;
  v25 = 0;
  if ( v24 < 0 )
    goto LABEL_77;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
      goto LABEL_76;
    v31 = 0;
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v31);
    v24 = v7;
    v5 = v7;
    if ( v7 < 0 || v7 == 1 || !v31 )
    {
      if ( v28 > 0 && !v25 )
        goto LABEL_78;
      SoftLandingTelemetry::MismatchedElements<int &,int &>((__int64)&v28, (__int64)&v25);
LABEL_76:
      v5 = v24;
LABEL_77:
      if ( v5 != 1 )
        goto LABEL_79;
LABEL_78:
      v5 = 0;
      v24 = 0;
      goto LABEL_79;
    }
    if ( v31 != 1 )
    {
      if ( v31 == 15 && --v25 < 0 )
      {
        SoftLandingTelemetry::MismatchedElements<int &,int &>((__int64)&v28, (__int64)&v25);
        v5 = -1072894419;
        v24 = -1072894419;
        goto LABEL_79;
      }
      goto LABEL_58;
    }
    ++v28;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      ++v25;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, v32) >= 0 )
      break;
LABEL_55:
    v5 = v24;
LABEL_58:
    if ( v5 < 0 )
      goto LABEL_77;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(&v35);
  v8 = v35;
  if ( !v35 )
  {
    v5 = -2147024882;
    v21 = 70LL;
    v20 = 2147942414LL;
    goto LABEL_70;
  }
  v30 = 0;
  v9 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v30);
  v5 = v9;
  if ( v9 < 0 )
  {
    v20 = (unsigned int)v9;
    v21 = 72LL;
LABEL_70:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)v20);
    goto LABEL_71;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( !v30 )
    {
      *((_BYTE *)v8 + 16) = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_66:
    v5 = -1072894419;
    v24 = -1072894419;
    goto LABEL_71;
  }
  if ( !v30 )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_66;
  }
LABEL_25:
  v10 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 64LL);
  while ( 2 )
  {
    if ( !v10() )
    {
      v29 = 0LL;
      v27 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v29, v32) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v27, v32) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v29, -1, 1) == 2 )
        {
          v13 = (const unsigned __int16 *)v27;
          v14 = (void **)((char *)v8 + 40);
          v15 = -1LL;
          do
            ++v15;
          while ( v27[v15] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v29, -1, 1) == 2 )
        {
          v13 = (const unsigned __int16 *)v27;
          v14 = (void **)((char *)v8 + 32);
          v15 = -1LL;
          do
            ++v15;
          while ( v27[v15] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v29, -1, 1) == 2 )
          {
            v33 = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v16, (const unsigned __int16 *)v27, &v33) >= 0 )
              *((_DWORD *)v8 + 5) = v33;
            goto LABEL_48;
          }
          if ( CompareStringOrdinal(L"Name", -1, v29, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v29, -1, 1) == 2 )
            {
              *((_BYTE *)v8 + 17) = CompareStringOrdinal(L"true", -1, v27, -1, 1) == 2;
            }
            else
            {
              if ( !wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(v17)
                || CompareStringOrdinal(L"UseRegExForId", -1, v29, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v29);
                goto LABEL_66;
              }
              *((_BYTE *)v8 + 18) = CompareStringOrdinal(L"true", -1, v27, -1, 1) == 2;
            }
            goto LABEL_48;
          }
          v13 = (const unsigned __int16 *)v27;
          v14 = (void **)((char *)v8 + 24);
          v15 = -1LL;
          do
            ++v15;
          while ( v27[v15] );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v13, v15, bIgnoreCase, v14);
      }
LABEL_48:
      v10 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 72LL);
      continue;
    }
    break;
  }
  if ( v24 < 0 || (*(unsigned __int8 (__fastcall **)(CSoftLandingQueryEntry *))(*(_QWORD *)v8 + 24LL))(v8) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_66;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v18 = (**(__int64 (__fastcall ***)(CSoftLandingQueryEntry *, GUID *, LPCWCH *))v8)(
          v8,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v27);
  v5 = v18;
  if ( v18 < 0 )
  {
    v19 = 137LL;
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCWCH))v34->lpVtbl->AddObject)(v34, v27);
    v5 = v18;
    if ( v18 >= 0 )
    {
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v27);
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v35);
      goto LABEL_55;
    }
    v19 = 138LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    (const char *)(unsigned int)v18);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v27);
LABEL_71:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v35);
LABEL_79:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&ppvObject);
  wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___((__int64)&v39);
  SoftLandingTelemetry::ParseXML::~ParseXML((SoftLandingTelemetry::ParseXML *)v42);
  return (unsigned int)v5;
}
