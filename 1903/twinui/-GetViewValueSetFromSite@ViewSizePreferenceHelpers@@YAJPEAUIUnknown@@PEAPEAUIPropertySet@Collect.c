/*
 * XREFs of ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004D3A4
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEAUHWND__@@@Z @ 0x18004D904 (-TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VI.c)
 *     _lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator() @ 0x18004D9C4 (_lambda_09d3c354ccd8b545e955a21e035f2e4b_--operator().c)
 *     ?GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA?AW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Z @ 0x18004DAB8 (-GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA-AW4APPLICATION_VIEW_SIZE_PRE.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A51D0 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180113BB8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801491A8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet___ @ 0x18014925C (Microsoft--WRL--Details--Make__ViewSizePreferenceHelpers--GetViewValueSetFromSite_--_47_--Launch.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1801492B8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18014A114 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@In.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ViewSizePreferenceHelpers::GetViewValueSetFromSite(
        ILaunchUIContextProvider *site,
        ViewSizePreferenceHelpers::GetViewValueSetFromSite::__l47::LaunchUIContext **result)
{
  int Instance; // eax
  ICallingProcessInfo *v4; // rbx
  ICallingProcessInfo *ptr; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  Microsoft::WRL::Details::Dummy v7; // r8
  HRESULT v8; // eax
  HRESULT v9; // eax
  wchar_t *m_ptr; // rcx
  int v12; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  ICallingProcessInfo *v15; // rax
  Microsoft::WRL::Details::Dummy v16; // r8
  __int64 v17; // rax
  HRESULT (__fastcall *v18)(Windows::Foundation::IPropertyValueStatics *, HSTRING__ *, IInspectable **); // r8
  HRESULT v19; // eax
  __int64 v20; // rax
  HRESULT (__fastcall *v21)(Windows::Foundation::IPropertyValueStatics *, unsigned int, IInspectable **); // r8
  HRESULT v22; // eax
  Microsoft::WRL::ComPtr<`ViewSizePreferenceHelpers::GetViewValueSetFromSite'::`47'::LaunchUIContext> context; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v24; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<ILaunchUIContextProvider> launchContextProvider; // [rsp+48h] [rbp-59h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > launchingApp; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propSet; // [rsp+58h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IMarshalingBehaviorControl> marshalControl; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IUpdateViewValueSet> updateValueSet; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> sourcePreference; // [rsp+70h] [rbp-31h] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE srcPref; // [rsp+78h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+80h] [rbp-21h] BYREF
  __int64 v33; // [rsp+98h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+A0h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v35; // [rsp+C0h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v33 = -2LL;
  launchContextProvider.ptr_ = site;
  *result = 0LL;
  marshalControl.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&marshalControl);
  Instance = CoCreateInstance(
               &GUID_f1c46d71_b791_4110_8d5c_7108f22c1010,
               0LL,
               1u,
               &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
               (LPVOID *)&marshalControl.ptr_);
  LODWORD(v4) = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xFDu, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", Instance);
    goto LABEL_17;
  }
  context.ptr_ = (ViewSizePreferenceHelpers::GetViewValueSetFromSite::__l47::LaunchUIContext *)marshalControl.ptr_;
  marshalControl.ptr_ = 0LL;
  if ( ViewSizePreferenceHelpers::TryGetSourceViewSizePreference(
         (IUnknown *)launchContextProvider.ptr_,
         &srcPref,
         (HWND__ **)&strRef._cchStringDataCapacity) )
  {
    v12 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&context,
            (HWND__ *)strRef._cchStringDataCapacity,
            srcPref);
    LODWORD(v4) = v12;
    if ( v12 < 0 )
    {
      v13 = v12;
      v14 = 260;
LABEL_27:
      wil::details::in1diag3::Return_Hr(retaddr, v14, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v13);
      goto LABEL_16;
    }
  }
  else
  {
    v24.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    if ( IUnknown_QueryService(
           (IUnknown *)launchContextProvider.ptr_,
           (const GUID *const)&SID_LaunchSourceAppUserModelId,
           &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
           (void **)&v24.ptr_) >= 0 )
    {
      propSet.ptr_ = 0LL;
      ptr = v24.ptr_;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&propSet,
        0LL);
      if ( ((int (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *))ptr->OpenCallerProcessHandle)(
             ptr,
             &propSet) >= 0 )
      {
        strRef._pszStringData = (wchar_t *)propSet.ptr_;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &strRef, v6);
        v4 = v15;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, &VSP_SOURCE_AUMID, v16);
        v19 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&context,
                *(HSTRING__ **)(v17 + 24),
                v18,
                (HSTRING__ *)v4[3].__vftable);
        LODWORD(v4) = v19;
        v35.hstr_ = 0LL;
        v34.hstr_ = 0LL;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x110u,
            "internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
            v19);
          if ( propSet.ptr_ )
            CoTaskMemFree(propSet.ptr_);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
          goto LABEL_16;
        }
      }
      if ( propSet.ptr_ )
        CoTaskMemFree(propSet.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  }
  LODWORD(v4) = ViewSizePreferenceHelpers::GetTargetViewSizePreferenceOrDefault((IUnknown *)launchContextProvider.ptr_);
  if ( (_DWORD)v4 )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &VSP_TARGET_VIEW_SIZE_PREFERENCE, v7);
    v22 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&context,
            *(HSTRING__ **)(v20 + 24),
            v21,
            (unsigned int)v4);
    LODWORD(v4) = v22;
    v34.hstr_ = 0LL;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xDAu, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v22);
      v13 = (int)v4;
      v14 = 280;
      goto LABEL_27;
    }
  }
  launchingApp.m_ptr = 0LL;
  if ( IUnknown_QueryService(
         (IUnknown *)launchContextProvider.ptr_,
         &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
         &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
         (void **)&launchingApp.m_ptr) >= 0 )
  {
    strRef._pszStringData = (wchar_t *)context.ptr_;
    Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet___(
      (Microsoft::WRL::ComPtr<`ViewSizePreferenceHelpers::GetViewValueSetFromSite'::`47'::LaunchUIContext> *)&v24,
      (Windows::Foundation::Collections::IPropertySet **)&strRef);
    v4 = v24.ptr_;
    if ( !v24.ptr_ )
    {
      LODWORD(v4) = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x132u,
        "internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
        -2147024882);
      goto LABEL_15;
    }
    (*(void (__fastcall **)(wchar_t *, ICallingProcessInfo *))(*(_QWORD *)launchingApp.m_ptr + 24LL))(
      launchingApp.m_ptr,
      v24.ptr_);
    v24.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)v4);
  }
  sourcePreference.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&sourcePreference);
  if ( IUnknown_QueryService(
         (IUnknown *)launchContextProvider.ptr_,
         (const GUID *const)&SID_UpdateViewValueSet_0,
         &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836,
         (void **)&sourcePreference.ptr_) >= 0 )
    sourcePreference.ptr_->GetMobodyApplication(sourcePreference.ptr_, (IImmersiveApplication **)context.ptr_);
  strRef._pszStringData = (wchar_t *)&launchContextProvider;
  strRef._cchStringData = (unsigned __int64)&context;
  lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator()();
  updateValueSet.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&updateValueSet);
  v8 = context.ptr_->QueryInterface(context.ptr_, &GUID_deab70f3_3a9c_40e6_a680_2ee376c5eaed, (void **)&updateValueSet);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 0x151u, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v8);
    __debugbreak();
  }
  v9 = ((__int64 (__fastcall *)(IUpdateViewValueSet *, __int64))updateValueSet.ptr_->__vftable[1].Release)(
         updateValueSet.ptr_,
         1LL);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 0x152u, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v9);
    goto LABEL_33;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&context);
  *result = context.ptr_;
  LODWORD(v4) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&updateValueSet);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&sourcePreference);
LABEL_15:
  m_ptr = launchingApp.m_ptr;
  if ( launchingApp.m_ptr )
  {
LABEL_33:
    launchingApp.m_ptr = 0LL;
    (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)m_ptr + 16LL))(m_ptr);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&context);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&marshalControl);
  return (unsigned int)v4;
}
