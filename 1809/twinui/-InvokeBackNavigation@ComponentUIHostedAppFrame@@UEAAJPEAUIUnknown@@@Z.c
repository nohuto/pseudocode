/*
 * XREFs of ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x180312490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@VFtmBase@23@@23@@WRL@Microsoft@@QEAA@XZ @ 0x180050D80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeClassFlags@$01.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsActivateHostPresent @ 0x1800A5FF4 (IsActivateHostPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180127BB0 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$AsWeak@VComponentUIHostedAppFrame@@@WRL@Microsoft@@YAJPEAVComponentUIHostedAppFrame@@PEAVWeakRef@01@@Z @ 0x180310BAC (--$AsWeak@VComponentUIHostedAppFrame@@@WRL@Microsoft@@YAJPEAVComponentUIHostedAppFrame@@PEAVWeak.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64_::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64___lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64___lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64_ @ 0x180310F10 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180310F10.c)
 *     ?IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ @ 0x180312870 (-IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowManagement@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180312F1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowManagement@@@wil@@CAX_NW4Repor.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180312F78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@wil@@CAX.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation(
        ComponentUIHostedAppFrame *this,
        struct IUnknown *a2)
{
  int v4; // eax
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  Windows::Internal::ApplicationModel::WindowManagement *v9; // rcx
  struct IUnknown *v10; // rdi
  struct IUnknown *v11; // rax
  struct IUnknown *v12; // rbx
  int v13; // eax
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  void *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int128 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h]
  _BYTE v22[24]; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown *v24; // [rsp+80h] [rbp+30h] BYREF
  __int64 v25; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v26; // [rsp+90h] [rbp+40h] BYREF
  __int64 **v27; // [rsp+98h] [rbp+48h] BYREF

  v21 = -2LL;
  v24 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->QueryInterface)(
         a2,
         &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
         (char *)this + 176);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  if ( !*((_QWORD *)this + 13) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  v25 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
         *((_QWORD *)this + 13),
         &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
         &v25);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 318LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_30;
  }
  if ( IsActivateHostPresent() )
  {
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementRegKeySet(v9) )
    {
      wil::Feature<__WilFeatureTraits_Feature_WindowManagement>::ReportUsageToService();
      v26 = 0LL;
      v27 = &v26;
      v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v27);
      v15 = Microsoft::WRL::AsWeak<ComponentUIHostedAppFrame>((__int64)this - 72, v14);
      v7 = v15;
      if ( v15 >= 0 )
      {
        v27 = (__int64 **)v26;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
        v16 = 0LL;
        v17 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v17 )
          v16 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64_::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64___lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64___lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____ptr64_(
                  (__int64)v17,
                  &v27);
        *(_QWORD *)&v20 = v16;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v27);
        v24 = 0LL;
        v18 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 13) + 24LL))(
                *((_QWORD *)this + 13),
                &GUID_49a4b96a_169e_4d7f_8070_91ac8360ff5e,
                &v24);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v18 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v24->__vftable[1].QueryInterface)(v24, v16);
          v7 = v18;
          if ( v18 >= 0 )
          {
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v26);
LABEL_26:
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 136LL))(v25);
            v7 = v6;
            if ( v6 >= 0 )
            {
              v7 = 0;
              goto LABEL_30;
            }
            v8 = 359LL;
            goto LABEL_28;
          }
          v19 = 356LL;
        }
        else
        {
          v19 = 355LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v18);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14B,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v26);
      goto LABEL_30;
    }
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::ReportUsageToService();
  }
  *(_QWORD *)&v20 = ComponentUIHostedAppFrame::OnBackNavigated;
  DWORD2(v20) = 0;
  *(_QWORD *)v22 = (char *)this - 72;
  *(_OWORD *)&v22[8] = v20;
  v10 = 0LL;
  v11 = (struct IUnknown *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>>((__int64)v11);
    *(_OWORD *)&v12[8].__vftable = *(_OWORD *)v22;
    v12[10].__vftable = *(IUnknown_vtbl **)&v22[16];
    v12->__vftable = (IUnknown_vtbl *)&off_180485948;
    v12[1].__vftable = (IUnknown_vtbl *)off_180485900;
    v10 = v12;
  }
  v24 = v10;
  v13 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64 **))(*(_QWORD *)v25 + 304LL))(v25, v10, &v26);
  v7 = v13;
  if ( v13 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x146,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_30:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v25);
  return v7;
}
