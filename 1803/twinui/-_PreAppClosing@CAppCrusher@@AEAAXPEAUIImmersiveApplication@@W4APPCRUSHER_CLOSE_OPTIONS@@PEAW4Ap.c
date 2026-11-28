/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180008EFC
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800096B0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@.c)
 * Callees:
 *     ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180006A0C (--$As@UIImmersiveApplicationArrayService2@@@-$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Mi.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180006A48 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180007510 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180007650 (-IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180019978 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003B4A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLKeyboardDesktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003B508 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLKeyboardDesktop@@@wil@@CAX_NW4Re.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180043538 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18009B714 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

__int64 __fastcall CAppCrusher::_PreAppClosing(
        __int64 a1,
        struct IImmersiveApplication *a2,
        __int64 a3,
        _DWORD *a4,
        _BYTE *a5)
{
  __int64 (__fastcall *v6)(CProjectionManager *, struct IImmersiveApplication *, enum CLOSE_PROJECTION_RESULT *); // rax
  __int64 v7; // rbx
  bool v8; // cc
  void *v9; // rbx
  RTL_SRWLOCK *v10; // rbx
  HSTRING Reserved1; // rdx
  __int64 (__fastcall *v12)(RTL_SRWLOCK *, HSTRING, bool *); // rax
  int v13; // eax
  struct wil::details::IFunctorHost *v14; // r8
  struct wil::details::IFunctorHost *v15; // r8
  unsigned __int8 v17[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  struct IImmersiveApplication *v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v21; // [rsp+40h] [rbp-C0h] BYREF
  void *v22; // [rsp+48h] [rbp-B8h] BYREF
  CShellExperienceDispatcher *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v34[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v35[4]; // [rsp+B8h] [rbp-48h] BYREF
  DiagnosticsInfo v36; // [rsp+D8h] [rbp-28h] BYREF
  const char *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  __int16 v39; // [rsp+F0h] [rbp-10h]
  _QWORD v40[4]; // [rsp+F8h] [rbp-8h] BYREF
  struct DiagnosticsInfo v41; // [rsp+118h] [rbp+18h] BYREF
  const char *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  __int16 v44; // [rsp+130h] [rbp+30h]
  _BYTE v45[8]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v46; // [rsp+140h] [rbp+40h]
  int v47; // [rsp+14Ch] [rbp+4Ch]
  _BYTE v48[8]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v49; // [rsp+168h] [rbp+68h]
  int v50; // [rsp+174h] [rbp+74h]
  HSTRING_HEADER hstringHeader; // [rsp+188h] [rbp+88h] BYREF
  DiagnosticsInfo retaddr; // [rsp+1D8h] [rbp+D8h]

  v19 = a2;
  v21 = a4;
  *a4 = 1;
  *a5 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         &IID_IProjectionManager,
         &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
         &ppvOut) >= 0 )
  {
    v20 = 0;
    v6 = *(__int64 (__fastcall **)(CProjectionManager *, struct IImmersiveApplication *, enum CLOSE_PROJECTION_RESULT *))(*(_QWORD *)ppvOut + 32LL);
    if ( v6 == CProjectionManager::HandleClosingProjectionApp )
      CProjectionManager::HandleClosingProjectionApp(
        (CProjectionManager *)ppvOut,
        v19,
        (enum CLOSE_PROJECTION_RESULT *)&v20);
    else
      v6((CProjectionManager *)ppvOut, v19, (enum CLOSE_PROJECTION_RESULT *)&v20);
  }
  v29 = 0LL;
  v32 = -1LL;
  v30 = 0LL;
  v31 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( (**(int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))v19)(
         v19,
         &GUID_068fc85a_d4d0_45b0_ab39_311de750a277,
         &v24) >= 0 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL))(v24, &v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  v30 = -1LL;
  v31 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, const WCHAR **))(*(_QWORD *)v19 + 32LL))(v19, &v29) >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v22) < 0 )
      goto LABEL_19;
    v18 = 0LL;
    v28 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
                &v22,
                (__int64)&v28) < 0
      || (v7 = v28,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18),
          (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, v32, &v18) < 0) )
    {
      v9 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(void *, const WCHAR *, __int64 *))(*(_QWORD *)v9 + 40LL))(v9, v29, &v18) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v27) >= 0 )
      {
        v8 = v27 <= 1;
LABEL_16:
        if ( !v8 )
        {
          *v21 = 0;
          *a5 = 1;
        }
      }
    }
    else if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v26) >= 0 )
    {
      v8 = v26 <= 1;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_19:
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           (void **)&v23) >= 0 )
    {
      v10 = (RTL_SRWLOCK *)v23;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v29)[1].Reserved.Reserved1;
      v12 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING, bool *))*((_QWORD *)v10->Ptr + 8);
      v13 = v12 == CShellExperienceDispatcher::IsRegisteredApp
          ? CShellExperienceDispatcher::IsRegisteredApp(v10, Reserved1, (bool *)v17)
          : v12(v10, Reserved1, (bool *)v17);
      if ( v13 >= 0 && v17[0] )
      {
        *v21 = 0;
        (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v19 + 240LL))(v19, 2LL);
      }
    }
    v35[0] = a1;
    v35[1] = &v29;
    v35[2] = &v21;
    v35[3] = &v19;
    v36 = retaddr;
    v39 = 817;
    v37 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v38 = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService();
    wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v33);
    v33[0] = &off_1803FE958;
    v33[1] = v35;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v45, 0x60F183u, &v36);
    wil::details::RunFunctor((wil::details *)v33, (struct wil::details::IFunctor *)v45, v14);
    if ( v46 )
      *(_DWORD *)(v46 + 16) = v47;
    v40[0] = a1;
    v40[1] = &v29;
    v40[2] = &v21;
    v40[3] = &v19;
    v41 = retaddr;
    v44 = 837;
    v42 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v43 = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_XAMLKeyboardDesktop>::ReportUsageToService();
    wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v34);
    v34[0] = off_1803FE950;
    v34[1] = v40;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v48, 0xA4DD16u, &v41);
    wil::details::RunFunctor((wil::details *)v34, (struct wil::details::IFunctor *)v48, v15);
    if ( v49 )
      *(_DWORD *)(v49 + 16) = v50;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
}
