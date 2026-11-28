/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180013CAC
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180014650 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800144E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180014548 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800145B4 (--$As@UIImmersiveApplicationArrayService2@@@-$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Mi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180069274 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800692FC (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     wil::details::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d__&___ptr64_::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d__&___ptr64_ @ 0x18009464C (wil--details--functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d__-___ptr64_--functor.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_PreAppClosing(__int64 a1, struct IUnknown *a2, __int64 a3, _DWORD *a4, _BYTE *a5)
{
  __int64 v6; // rbx
  __int64 v7; // rbx
  void *v8; // rbx
  __int64 v9; // rax
  struct wil::details::IFunctorHost *v10; // r8
  int v11; // eax
  void *v13; // rbx
  __int64 v14; // rbx
  int v15; // [rsp+20h] [rbp-E0h]
  _BYTE v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v22; // [rsp+58h] [rbp-A8h] BYREF
  void *v23; // [rsp+60h] [rbp-A0h] BYREF
  struct IUnknown *v24; // [rsp+68h] [rbp-98h] BYREF
  struct IUnknown *v25; // [rsp+70h] [rbp-90h] BYREF
  void *v26; // [rsp+78h] [rbp-88h] BYREF
  void *v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  void *ppvOut; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v36[4]; // [rsp+C8h] [rbp-38h] BYREF
  DiagnosticsInfo v37; // [rsp+E8h] [rbp-18h] BYREF
  const char *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int16 v40; // [rsp+100h] [rbp+0h]
  _BYTE v41[16]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v42[8]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v43; // [rsp+120h] [rbp+20h]
  int v44; // [rsp+12Ch] [rbp+2Ch]
  HSTRING_HEADER hstringHeader; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v18 = a2;
  v22 = a4;
  *a4 = 1;
  *a5 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         &IID_IProjectionManager,
         &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
         &ppvOut) >= 0 )
  {
    v30 = 0;
    (*(void (__fastcall **)(void *, struct IUnknown *, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v18, &v30);
  }
  v32 = 0LL;
  v35 = -1LL;
  v33 = 0LL;
  v34 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v18->QueryInterface)(
         v18,
         &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1,
         &v28) >= 0 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 24LL))(v28, &v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
  v33 = -1LL;
  v34 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))v18->__vftable[1].AddRef)(v18, &v32) >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v23);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v23) >= 0 )
    {
      v17 = 0LL;
      v31 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
                  &v23,
                  &v31) < 0
        || (v6 = v31,
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17),
            (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, v35, &v17) < 0) )
      {
        v13 = v23;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
        if ( (*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, v32, &v17) >= 0 )
        {
          v25 = 0LL;
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v20) >= 0 )
          {
            if ( v20 > 1
              || v20 == 1
              && (v14 = v17,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25),
                  (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v14 + 32LL))(
                    v14,
                    0LL,
                    &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                    &v25) >= 0)
              && !(unsigned int)SHIsSameObject(v18, v25) )
            {
              *v22 = 0;
              *a5 = 1;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        }
      }
      else
      {
        v24 = 0LL;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v19) >= 0 )
        {
          if ( v19 > 1
            || v19 == 1
            && (v7 = v17,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24),
                (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v7 + 32LL))(
                  v7,
                  0LL,
                  &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1,
                  &v24) >= 0)
            && !(unsigned int)SHIsSameObject(v18, v24) )
          {
            *v22 = 0;
            *a5 = 1;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v27);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           &v27) >= 0 )
    {
      v8 = v27;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader);
      if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v8 + 64LL))(v8, *(_QWORD *)(v9 + 24), v16) >= 0 )
      {
        if ( v16[0] )
        {
          *v22 = 0;
          ((void (__fastcall *)(struct IUnknown *, __int64))v18->__vftable[10].QueryInterface)(v18, 2LL);
        }
      }
    }
    v36[0] = a1;
    v36[1] = &v32;
    v36[2] = &v22;
    v36[3] = &v18;
    v37 = (DiagnosticsInfo)retaddr;
    v40 = 863;
    v38 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v39 = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService();
    wil::details::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d______ptr64_::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d______ptr64_(
      v41,
      v36);
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v42, 0x60F183u, &v37);
    wil::details::RunFunctor((wil::details *)v41, (struct wil::details::IFunctor *)v42, v10);
    if ( v43 )
      *(_DWORD *)(v43 + 16) = v44;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           &IID_ITouchKeyboardExperienceManager,
           &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
           &v26) >= 0 )
    {
      v21 = 0;
      v11 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v26 + 24LL))(v26, v32, &v21);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x37B,
          (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v11,
          v15);
      if ( v21 )
      {
        *v22 = 0;
        ((void (__fastcall *)(struct IUnknown *, __int64))v18->__vftable[10].QueryInterface)(v18, 2LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
}
