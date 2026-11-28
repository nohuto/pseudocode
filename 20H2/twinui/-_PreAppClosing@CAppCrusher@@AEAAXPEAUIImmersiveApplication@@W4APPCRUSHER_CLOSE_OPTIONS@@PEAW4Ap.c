/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x18001B600
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001A580 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001B234 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001B2B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001B5BC (--$As@UIImmersiveApplicationArrayService2@@@-$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Mi.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18001EAF0 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18001EB84 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A080 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_ @ 0x18009E3AC (wil--details--functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__-_--functor_wrapper.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_PreAppClosing(__int64 a1, struct IUnknown *a2, __int64 a3, _DWORD *a4, _BYTE *a5)
{
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r8
  void *v9; // rbx
  HSTRING_HEADER *v10; // rax
  struct wil::details::IFunctorHost *v11; // r8
  int v12; // eax
  void *v14; // rbx
  __int64 v15; // rbx
  int v16; // [rsp+20h] [rbp-E0h]
  _BYTE v17[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v23; // [rsp+58h] [rbp-A8h] BYREF
  void *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct IUnknown *v25; // [rsp+68h] [rbp-98h] BYREF
  struct IUnknown *v26; // [rsp+70h] [rbp-90h] BYREF
  void *v27; // [rsp+78h] [rbp-88h] BYREF
  void *v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  void *ppvOut; // [rsp+90h] [rbp-70h] BYREF
  int v31; // [rsp+98h] [rbp-68h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-60h] BYREF
  const WCHAR *v33; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v37[4]; // [rsp+C8h] [rbp-38h] BYREF
  DiagnosticsInfo v38; // [rsp+E8h] [rbp-18h] BYREF
  const char *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  __int16 v41; // [rsp+100h] [rbp+0h]
  _BYTE v42[16]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v43[8]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v44; // [rsp+120h] [rbp+20h]
  int v45; // [rsp+12Ch] [rbp+2Ch]
  HSTRING_HEADER hstringHeader; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v19 = a2;
  v23 = a4;
  *a4 = 1;
  *a5 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         &IID_IProjectionManager,
         &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
         &ppvOut) >= 0 )
  {
    v31 = 0;
    (*(void (__fastcall **)(void *, struct IUnknown *, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v19, &v31);
  }
  v33 = 0LL;
  v36 = -1LL;
  v34 = 0LL;
  v35 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->QueryInterface)(
         v19,
         &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v29) >= 0 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 24LL))(v29, &v36);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  v34 = -1LL;
  v35 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, const WCHAR **))v19->__vftable[1].AddRef)(v19, &v33) >= 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v24) >= 0 )
    {
      v18 = 0LL;
      v32 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
                  &v24,
                  &v32) < 0
        || (v6 = v32,
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18),
            (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, v36, &v18) < 0) )
      {
        v14 = v24;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
        if ( (*(int (__fastcall **)(void *, const WCHAR *, __int64 *))(*(_QWORD *)v14 + 40LL))(v14, v33, &v18) >= 0 )
        {
          v26 = 0LL;
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v21) >= 0 )
          {
            if ( v21 > 1
              || v21 == 1
              && (v15 = v18,
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26),
                  (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v15 + 32LL))(
                    v15,
                    0LL,
                    &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                    &v26) >= 0)
              && !(unsigned int)SHIsSameObject(v19, v26) )
            {
              *v23 = 0;
              *a5 = 1;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
        }
      }
      else
      {
        v25 = 0LL;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v20) >= 0 )
        {
          if ( v20 > 1
            || v20 == 1
            && (v7 = v18,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25),
                (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v7 + 32LL))(
                  v7,
                  0LL,
                  &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                  &v25) >= 0)
            && !(unsigned int)SHIsSameObject(v19, v25) )
          {
            *v23 = 0;
            *a5 = 1;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           &v28) >= 0 )
    {
      v9 = v28;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v33, v8);
      if ( (*(int (__fastcall **)(void *, PVOID, _BYTE *))(*(_QWORD *)v9 + 64LL))(v9, v10[1].Reserved.Reserved1, v17) >= 0 )
      {
        if ( v17[0] )
        {
          *v23 = 0;
          ((void (__fastcall *)(struct IUnknown *, __int64))v19->__vftable[10].QueryInterface)(v19, 2LL);
        }
      }
    }
    v37[0] = a1;
    v37[1] = &v33;
    v37[2] = &v23;
    v37[3] = &v19;
    v38 = (DiagnosticsInfo)retaddr;
    v41 = 865;
    v39 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v40 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
      1u,
      v8);
    wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____(
      v42,
      v37);
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v43, 0x60F183u, &v38);
    wil::details::RunFunctor((wil::details *)v42, (struct wil::details::IFunctor *)v43, v11);
    if ( v44 )
      *(_DWORD *)(v44 + 16) = v45;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           &IID_ITouchKeyboardExperienceManager,
           &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
           &v27) >= 0 )
    {
      v22 = 0;
      v12 = (*(__int64 (__fastcall **)(void *, const WCHAR *, int *))(*(_QWORD *)v27 + 24LL))(v27, v33, &v22);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x37D,
          (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v12,
          v16);
      if ( v22 )
      {
        *v23 = 0;
        ((void (__fastcall *)(struct IUnknown *, __int64))v19->__vftable[10].QueryInterface)(v19, 2LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
}
