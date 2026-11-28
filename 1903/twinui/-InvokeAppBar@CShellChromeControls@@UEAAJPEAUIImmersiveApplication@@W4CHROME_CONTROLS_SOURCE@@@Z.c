/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x18019600C (Windows--Internal--ComTaskPool--QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180197C40 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18043C1D0 (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x18043C3F8 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x18043C41C (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  Microsoft::WRL::ComPtr<IUnknown> *v6; // rax
  bool v7; // bl
  unsigned __int64 v8; // rdx
  unsigned __int8 v9; // cl
  int ptr; // ebx
  wil::details::static_lazy<ChromeControlsTelemetryImpl> *v11; // rcx
  ChromeControlsTelemetryImpl *v12; // rcx
  HRESULT v13; // eax
  HRESULT v14; // ebx
  HRESULT v15; // eax
  Windows::Internal::TaskApartment v16; // ecx
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+20h] [rbp-20h] BYREF
  CShellChromeControls::InvokeAppBar::__l24::<lambda_69ad36c7e94935ca79be7bcc2b86df05> v19; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IUnknown> fFullScreen; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+78h] [rbp+38h] BYREF

  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  v6 = CWRLObjectWithGITSite::SiteUnk((CShellChromeControls *)((char *)this - 136), &fFullScreen);
  v7 = IUnknown_QueryService(
         v6->ptr_,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         (void **)&spFullScreenManager.ptr_) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fFullScreen);
  if ( v7 && spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, pApp, (int *)&fFullScreen) >= 0 )
  {
    ptr = (int)fFullScreen.ptr_;
    if ( ChromeControlsTelemetryImpl::IsEnabled(v9, v8) )
    {
      wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
        v11,
        lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
      ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v12, pApp, ptr, src);
    }
  }
  v13 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)((char *)this - 136), pApp);
  v14 = v13;
  if ( v13 >= 0 )
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v15 = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&monitor);
    v14 = v15;
    if ( v15 >= 0 )
    {
      fFullScreen.ptr_ = pApp;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&fFullScreen);
      v19.monitor = monitor;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v19);
      v19.app.ptr_ = pApp;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v19.app);
      v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___(v16, &v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19.app);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x65u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fFullScreen);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x5Bu, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v15);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x57u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  return (unsigned int)v14;
}
