/*
 * XREFs of ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18001A18C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019250 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FC00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x180019E94 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     _lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator() @ 0x18001A514 (_lambda_09d3c354ccd8b545e955a21e035f2e4b_--operator().c)
 *     ?GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA?AW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Z @ 0x18001A59C (-GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA-AW4APPLICATION_VIEW_SIZE_PRE.c)
 *     ?TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEAUHWND__@@@Z @ 0x18001A998 (-TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VI.c)
 *     Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet_____ptr64_ @ 0x18001ACFC (Microsoft--WRL--Details--Make__ViewSizePreferenceHelpers--GetViewValueSetFromSite_--_47_--Launch.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800F2288 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180128B38 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180128BF8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x180129894 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@In.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ViewSizePreferenceHelpers::GetViewValueSetFromSite(
        IUnknown *this,
        struct IUnknown *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  HRESULT v4; // eax
  HWND *v5; // r9
  unsigned int v6; // ebx
  void *v7; // rcx
  unsigned int TargetViewSizePreferenceOrDefault; // ebx
  LPVOID v9; // rbx
  volatile int *v10; // rdx
  int v11; // eax
  int v12; // eax
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  void *v17; // rbx
  __int64 v18; // rax
  int v19; // eax
  void *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // eax
  int v24; // [rsp+28h] [rbp-79h]
  IUnknown_vtbl *v25; // [rsp+38h] [rbp-69h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-51h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v30; // [rsp+60h] [rbp-41h] BYREF
  void *v31; // [rsp+68h] [rbp-39h] BYREF
  void *v32; // [rsp+70h] [rbp-31h] BYREF
  struct IUnknown v33; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v34[2]; // [rsp+80h] [rbp-21h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+17h]
  _BYTE v38[24]; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+D8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v35[1] = -2LL;
  punk = this;
  a2->__vftable = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_f1c46d71_b791_4110_8d5c_7108f22c1010,
         0LL,
         1u,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &ppv);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)(unsigned int)v4,
      v24);
    goto LABEL_17;
  }
  v25 = (IUnknown_vtbl *)ppv;
  ppv = 0LL;
  if ( ViewSizePreferenceHelpers::TryGetSourceViewSizePreference(
         (ViewSizePreferenceHelpers *)punk,
         &v33,
         (enum APPLICATION_VIEW_SIZE_PREFERENCE *)v35,
         v5) )
  {
    v14 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(&v25, v35[0], LODWORD(v33.__vftable));
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 260LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)v15,
        v24);
      goto LABEL_16;
    }
  }
  else
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_LaunchSourceAppUserModelId,
           &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
           &ppvOut) >= 0 )
    {
      pv = 0LL;
      v17 = ppvOut;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v17 + 24LL))(v17, &pv) >= 0 )
      {
        v34[0] = pv;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader);
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v38, off_1804921B8);
        v19 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
                *(HSTRING *)(v18 + 24));
        v6 = v19;
        v39 = 0LL;
        v37 = 0LL;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x110,
            (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
            (const char *)(unsigned int)v19,
            v24);
          if ( pv )
            CoTaskMemFree(pv);
          v20 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          goto LABEL_16;
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    v7 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  TargetViewSizePreferenceOrDefault = ViewSizePreferenceHelpers::GetTargetViewSizePreferenceOrDefault(punk);
  if ( TargetViewSizePreferenceOrDefault )
  {
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1804921C0);
    v23 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
            *(HSTRING *)(v21 + 24),
            v22,
            TargetViewSizePreferenceOrDefault);
    v6 = v23;
    v37 = 0LL;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v23,
        v24);
      v15 = v6;
      v16 = 280LL;
      goto LABEL_31;
    }
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v32);
  if ( IUnknown_QueryService(
         punk,
         &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
         &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
         &v32) < 0 )
    goto LABEL_10;
  v34[0] = v25;
  Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet_____ptr64_(
    &pv,
    v34);
  v9 = pv;
  if ( pv )
  {
    (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)v32 + 24LL))(v32, pv);
    pv = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
      (__int64)v9,
      v10);
LABEL_10:
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( IUnknown_QueryService(punk, &stru_1804A9A08, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v31) >= 0 )
      (*(void (__fastcall **)(void *, IUnknown_vtbl *))(*(_QWORD *)v31 + 24LL))(v31, v25);
    v34[0] = &punk;
    v34[1] = &v25;
    lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator()(v34);
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v11 = (*(__int64 (__fastcall **)(IUnknown_vtbl *, GUID *, __int64 *))v25->QueryInterface)(
            v25,
            &GUID_deab70f3_3a9c_40e6_a680_2ee376c5eaed,
            &v30);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x151,
        (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v11,
        v24);
      __debugbreak();
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 48LL))(v30, 1LL);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x152,
        (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v12,
        v24);
      JUMPOUT(0x1800E0AA6LL);
    }
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
    a2->__vftable = v25;
    v6 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    goto LABEL_15;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x132,
    (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
    (const char *)0x8007000ELL,
    v24);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v32);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v25);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  return v6;
}
