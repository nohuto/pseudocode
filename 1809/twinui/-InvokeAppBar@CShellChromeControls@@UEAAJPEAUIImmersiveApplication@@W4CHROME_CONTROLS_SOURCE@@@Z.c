/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801773A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x180175EF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180177D00 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x180421BA0 (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x180421DC8 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x180421DEC (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(__int64 a1, struct IImmersiveApplication *a2, unsigned int a3)
{
  IUnknown **v6; // rax
  bool v7; // bl
  unsigned __int64 v8; // rdx
  unsigned __int8 v9; // cl
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IImmersiveApplication *v22; // [rsp+60h] [rbp+20h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v22);
  v7 = IUnknown_QueryService(
         *v6,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( v7
    && (*(int (__fastcall **)(void *, struct IImmersiveApplication *, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 64LL))(
         ppvOut,
         a2,
         &v22) >= 0 )
  {
    v10 = (unsigned int)v22;
    if ( ChromeControlsTelemetryImpl::IsEnabled(v9, v8) )
    {
      wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
        v11,
        lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
      ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v12, a2, v10, a3);
    }
  }
  v13 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
    v15 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v23);
    v14 = v15;
    if ( v15 >= 0 )
    {
      v22 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
      v19 = v23;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      v20[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v20);
      v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___(v16, &v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v19);
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x65,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v14;
}
