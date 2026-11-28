/*
 * XREFs of ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18000F844
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180010580 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?CreateFromValueSet@PropertySetHelper@ShellHelpers@Internal@Windows@@SAJAEAV1234@@Z @ 0x18000F6B8 (-CreateFromValueSet@PropertySetHelper@ShellHelpers@Internal@Windows@@SAJAEAV1234@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000F76C (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEAUHWND__@@@Z @ 0x18000FAEC (-TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VI.c)
 *     ?GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA?AW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Z @ 0x180014458 (-GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA-AW4APPLICATION_VIEW_SIZE_PRE.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009D924 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800BA294 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet_____ptr64_ @ 0x1800D2990 (Microsoft--WRL--Details--Make__ViewSizePreferenceHelpers--GetViewValueSetFromSite_--_47_--Launch.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1800D29E8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800D372C (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@In.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18016BBA8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ViewSizePreferenceHelpers::GetViewValueSetFromSite(
        ViewSizePreferenceHelpers *this,
        struct IUnknown *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  int v5; // eax
  HWND *v6; // r9
  IUnknown_vtbl *v7; // rbx
  void *v8; // rcx
  HRESULT v9; // eax
  int v10; // eax
  int v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  void *v18; // rbx
  __int64 v19; // rax
  int v20; // eax
  void *v21; // rcx
  void (*v22)(void); // rax
  __int64 v23; // rax
  int v24; // eax
  LPVOID v25; // rsi
  IUnknown_vtbl *v26; // [rsp+28h] [rbp-69h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-59h] BYREF
  void *v29; // [rsp+40h] [rbp-51h] BYREF
  void *v30; // [rsp+48h] [rbp-49h] BYREF
  struct IUnknown v31; // [rsp+50h] [rbp-41h] BYREF
  __int64 v32; // [rsp+58h] [rbp-39h] BYREF
  LPVOID v33; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v34[2]; // [rsp+68h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-19h] BYREF
  __int64 v36; // [rsp+90h] [rbp-1h]
  _BYTE v37[24]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v38; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v34[1] = -2LL;
  a2->__vftable = 0LL;
  v26 = 0LL;
  v5 = Windows::Internal::ShellHelpers::PropertySetHelper::CreateFromValueSet((struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v26);
  LODWORD(v7) = v5;
  if ( v5 < 0 )
  {
    v15 = (unsigned int)v5;
    v16 = 227LL;
    goto LABEL_30;
  }
  if ( ViewSizePreferenceHelpers::TryGetSourceViewSizePreference(
         this,
         &v31,
         (enum APPLICATION_VIEW_SIZE_PREFERENCE *)v34,
         v6) )
  {
    v17 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(&v26, v34[0], LODWORD(v31.__vftable));
    LODWORD(v7) = v17;
    if ( v17 >= 0 )
      goto LABEL_6;
    v15 = (unsigned int)v17;
    v16 = 233LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)v15,
      (int)v26);
    goto LABEL_16;
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         (IUnknown *)this,
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         &ppvOut) < 0 )
  {
LABEL_4:
    v8 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
LABEL_6:
    if ( (unsigned int)ViewSizePreferenceHelpers::GetTargetViewSizePreferenceOrDefault(this) )
    {
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_180441D78);
      v24 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v26,
              *(HSTRING *)(v23 + 24));
      LODWORD(v7) = v24;
      v36 = 0LL;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD6,
          (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
          (const char *)(unsigned int)v24,
          (int)v26);
        v15 = (unsigned int)v7;
        v16 = 253LL;
        goto LABEL_30;
      }
    }
    v30 = 0LL;
    v9 = IUnknown_QueryService(
           (IUnknown *)this,
           &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
           &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
           &v30);
    v7 = v26;
    if ( v9 >= 0 )
    {
      v33 = v26;
      Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet_____ptr64_(
        &pv,
        &v33);
      v25 = pv;
      if ( !pv )
      {
        LODWORD(v7) = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x116,
          (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
          (const char *)0x8007000ELL,
          (int)v26);
        goto LABEL_15;
      }
      (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)v30 + 24LL))(v30, pv);
      pv = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(v25);
    }
    v29 = 0LL;
    if ( IUnknown_QueryService((IUnknown *)this, &stru_180455078, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v29) >= 0 )
      (*(void (__fastcall **)(void *, IUnknown_vtbl *))(*(_QWORD *)v29 + 24LL))(v29, v7);
    v32 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
            &v26,
            (__int64)&v32);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v10,
        (int)v26);
      __debugbreak();
    }
    v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v32 + 56LL))(v32, (char *)&v31.__vftable + 4);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v11,
        (int)v26);
    }
    else
    {
      if ( !HIDWORD(v31.__vftable) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v7 = v26;
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v26);
      a2->__vftable = v7;
      LODWORD(v7) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v12 = v29;
      if ( !v29 )
        goto LABEL_15;
    }
    v29 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_15:
    v13 = v30;
    if ( !v30 )
      goto LABEL_16;
    v30 = 0LL;
    v22 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
LABEL_38:
    v22();
    goto LABEL_16;
  }
  pv = 0LL;
  v18 = ppvOut;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, &pv) < 0
    || (v33 = pv,
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader),
        v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v37, off_180441D70),
        v20 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v26,
                *(HSTRING *)(v19 + 24)),
        LODWORD(v7) = v20,
        v38 = 0LL,
        v36 = 0LL,
        v20 >= 0) )
  {
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF5,
    (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
    (const char *)(unsigned int)v20,
    (int)v26);
  if ( pv )
    CoTaskMemFree(pv);
  v21 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    v22 = *(void (**)(void))(*(_QWORD *)v21 + 16LL);
    goto LABEL_38;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v7;
}
