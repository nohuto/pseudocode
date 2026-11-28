/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007D660 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x18009A938 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18013A5F4 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18013A630 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18019C6A0 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019E1C0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z @ 0x18019EE60 (-ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802D21A0 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1803B8670 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x1803B9360 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 *     ?ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z @ 0x1803BB120 (-ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x1803C051C (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ @ 0x1803C0BD0 (-GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall ApplicationViewHelpers::GetWindowForView(IApplicationView *pView)
{
  IApplicationView_vtbl *v1; // rax
  HRESULT v3; // eax
  IWin32ApplicationView *v4; // rcx
  HWND__ *v5; // rbx
  HRESULT v7; // eax
  IWinRTApplicationView *ptr; // rbx
  HRESULT v9; // eax
  IImmersiveApplication *v10; // rbx
  HRESULT v11; // eax
  IImmersiveApplication *v12; // rbx
  unsigned int v13; // edx
  HWND__ *hwndView[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+10h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> appWindow; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+68h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWin32ApplicationView> win32View; // [rsp+78h] [rbp+30h] BYREF

  v1 = pView->__vftable;
  hwndView[0] = 0LL;
  win32View.ptr_ = 0LL;
  if ( v1->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&win32View.ptr_) < 0 )
  {
    winRTView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&winRTView);
    v7 = pView->QueryInterface(pView, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&winRTView);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1Du,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v7);
      goto LABEL_15;
    }
    app.ptr_ = 0LL;
    ptr = winRTView.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
    v9 = ptr->GetApplication(ptr, &app.ptr_);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x20u,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v9);
      goto LABEL_14;
    }
    appWindow.ptr_ = 0LL;
    v10 = app.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appWindow);
    v11 = v10->GetWindows(v10, IAGWF_FRAME, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&appWindow.ptr_);
    if ( v11 == -2147023728 )
    {
      v12 = app.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appWindow);
      v11 = v12->GetWindows(v12, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&appWindow.ptr_);
    }
    if ( v11 < 0 )
    {
      v13 = 45;
    }
    else
    {
      v11 = appWindow.ptr_->GetNativeWindow(appWindow.ptr_, hwndView);
      if ( v11 >= 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appWindow);
LABEL_14:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&winRTView);
        goto LABEL_4;
      }
      v13 = 47;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v13,
      "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      v11);
    goto LABEL_13;
  }
  v3 = win32View.ptr_->GetWindow(win32View.ptr_, hwndView);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x18u,
      "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      v3);
LABEL_4:
  v4 = win32View.ptr_;
  v5 = hwndView[0];
  if ( win32View.ptr_ )
  {
    win32View.ptr_ = 0LL;
    v4->Release(v4);
  }
  return v5;
}
