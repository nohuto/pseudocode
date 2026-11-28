/*
 * XREFs of ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800913B4
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18008F180 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180065970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ?TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEAUHWND__@@@Z @ 0x180091914 (-TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VI.c)
 *     _lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator() @ 0x1800919D4 (_lambda_09d3c354ccd8b545e955a21e035f2e4b_--operator().c)
 *     ?GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA?AW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Z @ 0x180091AC8 (-GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA-AW4APPLICATION_VIEW_SIZE_PRE.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A7540 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180114C88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180149F48 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet___ @ 0x180149FFC (Microsoft--WRL--Details--Make__ViewSizePreferenceHelpers--GetViewValueSetFromSite_--_47_--Launch.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18014A058 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18014AEA4 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@In.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ViewSizePreferenceHelpers::GetViewValueSetFromSite(
        IUnknown *this,
        struct IUnknown *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  HRESULT v4; // eax
  HWND *v5; // r9
  void *v6; // rbx
  void *v7; // rbx
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // eax
  void *v11; // rcx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // r8d
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  volatile int *v21; // rdx
  int v22; // [rsp+28h] [rbp-79h]
  IUnknown_vtbl *v23; // [rsp+38h] [rbp-69h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-59h] BYREF
  void *v26; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-41h] BYREF
  __int64 v29; // [rsp+68h] [rbp-39h] BYREF
  void *v30; // [rsp+70h] [rbp-31h] BYREF
  struct IUnknown v31; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-21h] BYREF
  _QWORD v33[2]; // [rsp+90h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v35; // [rsp+B8h] [rbp+17h]
  _BYTE v36[24]; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 v37; // [rsp+D8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v33[1] = -2LL;
  punk = this;
  a2->__vftable = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_f1c46d71_b791_4110_8d5c_7108f22c1010,
         0LL,
         1u,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &ppv);
  LODWORD(v6) = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)(unsigned int)v4);
    goto LABEL_17;
  }
  v23 = (IUnknown_vtbl *)ppv;
  ppv = 0LL;
  if ( ViewSizePreferenceHelpers::TryGetSourceViewSizePreference(
         punk,
         &v31,
         (enum APPLICATION_VIEW_SIZE_PREFERENCE *)v33,
         v5) )
  {
    v13 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(&v23, v33[0], LODWORD(v31.__vftable));
    LODWORD(v6) = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 260LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)v14);
      goto LABEL_16;
    }
  }
  else
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_LaunchSourceAppUserModelId,
           &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
           &ppvOut) >= 0 )
    {
      pv = 0LL;
      v7 = ppvOut;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, &pv) >= 0 )
      {
        v32[0] = pv;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader);
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (__int64)v36,
                (const WCHAR **)off_1804ACDE8,
                v16);
        v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
                *(HSTRING *)(v17 + 24));
        LODWORD(v6) = v18;
        v37 = 0LL;
        v35 = 0LL;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x110,
            (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
            (const char *)(unsigned int)v18);
          if ( pv )
            CoTaskMemFree(pv);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
          goto LABEL_16;
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  LODWORD(v6) = ViewSizePreferenceHelpers::GetTargetViewSizePreferenceOrDefault(punk);
  if ( (_DWORD)v6 )
  {
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)off_1804ACDF0,
            v8);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
            *(HSTRING *)(v19 + 24));
    LODWORD(v6) = v20;
    v35 = 0LL;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v20);
      v14 = (unsigned int)v6;
      v15 = 280LL;
      goto LABEL_27;
    }
  }
  v26 = 0LL;
  if ( IUnknown_QueryService(
         punk,
         &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
         &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
         &v26) >= 0 )
  {
    v32[0] = v23;
    Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet___(
      &ppvOut,
      v32);
    v6 = ppvOut;
    if ( !ppvOut )
    {
      LODWORD(v6) = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x132,
        (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)0x8007000ELL);
      goto LABEL_15;
    }
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v26 + 24LL))(v26, ppvOut);
    ppvOut = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
      (__int64)v6,
      v21);
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  if ( IUnknown_QueryService(punk, &stru_1804C6E68, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v30) >= 0 )
    (*(void (__fastcall **)(void *, IUnknown_vtbl *))(*(_QWORD *)v30 + 24LL))(v30, v23);
  v32[0] = &punk;
  v32[1] = &v23;
  lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator()(v32);
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v9 = (*(__int64 (__fastcall **)(IUnknown_vtbl *, GUID *, __int64 *))v23->QueryInterface)(
         v23,
         &GUID_deab70f3_3a9c_40e6_a680_2ee376c5eaed,
         &v29);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x151,
      (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)(unsigned int)v9,
      v22);
    __debugbreak();
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 48LL))(v29, 1LL);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x152,
      (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)(unsigned int)v10,
      v22);
    goto LABEL_33;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
  a2->__vftable = v23;
  LODWORD(v6) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
LABEL_15:
  v11 = v26;
  if ( v26 )
  {
LABEL_33:
    v26 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
