/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18019AA30 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18019B244 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z @ 0x18019C730 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPres.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18019A384 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x18019B5FC (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019BA28 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019C394 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E02C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18019F930 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        IApplicationView *viewNextTo)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  HRESULT ViewSizeConstraints; // eax
  unsigned int v10; // edx
  const char *v11; // r9
  HRESULT CompactOverlayWindowPositions; // eax
  HRESULT v13; // r15d
  ViewSizePair *v14; // rsi
  ViewSizePair *j; // rdi
  HRESULT v16; // eax
  ViewSizePair *k; // rdi
  HRESULT v18; // eax
  ViewSizePair *m; // rdi
  HWND__ *WindowForView; // rax
  ViewSizePair *v21; // rsi
  ViewSizePair *n; // rdi
  ViewSizePair *Myfirst; // rsi
  ViewSizePair *i; // rdi
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp-A8h] BYREF
  Geometry::CSize appSize; // [rsp+38h] [rbp-A0h] BYREF
  std::vector<ViewSizePair> viewCollection; // [rsp+40h] [rbp-98h] BYREF
  ViewModePreferencesHelpers::CompactOverlaySizeConstraints sizeConstraints; // [rsp+58h] [rbp-80h] BYREF
  int appAlreadyShowingInSwitchers; // [rsp+5Ch] [rbp-7Ch] BYREF
  std::vector<Geometry::CRect> existingCompactOverlayWindows; // [rsp+60h] [rbp-78h] BYREF
  int hasSizeHint; // [rsp+78h] [rbp-60h] BYREF
  ViewSizePair v32; // [rsp+80h] [rbp-58h] BYREF
  __int64 v33; // [rsp+90h] [rbp-48h]
  Geometry::CRect monitorArea; // [rsp+98h] [rbp-40h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  v33 = -2LL;
  appAlreadyShowingInSwitchers = 0;
  v6 = view->GetShowInSwitchers(view, &appAlreadyShowingInSwitchers);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x415u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v6);
    return v7;
  }
  monitor.ptr_ = 0LL;
  if ( !viewNextTo || appAlreadyShowingInSwitchers )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    ViewSizeConstraints = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v10 = 1055;
      goto LABEL_10;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    ViewSizeConstraints = viewNextTo->GetMonitor(viewNextTo, (IImmersiveMonitor **)&monitor);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v10 = 1051;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeConstraints);
LABEL_46:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      return v7;
    }
  }
  appSize = 0LL;
  ViewSizeConstraints = this->GetPreferredSizeForView(
                          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
                          view,
                          &appSize,
                          &hasSizeHint);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v10 = 1062;
    goto LABEL_10;
  }
  if ( !hasSizeHint || appSize.cx <= 0 || appSize.cy <= 0 )
  {
    monitorArea = 0LL;
    ViewSizeConstraints = monitor.ptr_->GetDisplayRect(monitor.ptr_, &monitorArea);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v10 = 1067;
      goto LABEL_10;
    }
    appSize.cx = (monitorArea.right - monitorArea.left) / 4;
    appSize.cy = (monitorArea.bottom - monitorArea.top) / 4;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(this, view, &sizeConstraints);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v10 = 1072;
    goto LABEL_10;
  }
  ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(
                          this,
                          monitor.ptr_,
                          &appSize,
                          sizeConstraints);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v10 = 1073;
    goto LABEL_10;
  }
  memset(&viewCollection, 0, sizeof(viewCollection));
  try
  {
    v32.view.ptr_ = view;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&v32);
    v32.size = appSize.tagSIZE;
    std::vector<ViewSizePair>::push_back(&viewCollection, &v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v32);
  }
  catch ( ... )
  {
    sizeConstraints = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        0x439u,
                        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                        v11);
    Myfirst = viewCollection._Myfirst;
    if ( viewCollection._Myfirst )
    {
      for ( i = viewCollection._Myfirst; i != viewCollection._Mylast; ++i )
        ViewSizePair::`scalar deleting destructor'(i);
      operator delete(Myfirst);
      memset(&viewCollection, 0, sizeof(viewCollection));
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return (unsigned int)sizeConstraints;
  }
  memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    this,
                                    monitor.ptr_,
                                    view,
                                    &existingCompactOverlayWindows);
  v13 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x43Cu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      CompactOverlayWindowPositions);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v14 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_45;
    for ( j = viewCollection._Myfirst; j != viewCollection._Mylast; ++j )
      ViewSizePair::`scalar deleting destructor'(j);
LABEL_44:
    operator delete(v14);
    memset(&viewCollection, 0, sizeof(viewCollection));
LABEL_45:
    v7 = v13;
    goto LABEL_46;
  }
  v16 = CompactOverlayPositioner::MoveViewsToMonitor(
          this,
          monitor.ptr_,
          &viewCollection,
          &existingCompactOverlayWindows,
          1,
          0);
  v13 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x43Du,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v16);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v14 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_45;
    for ( k = viewCollection._Myfirst; k != viewCollection._Mylast; ++k )
      ViewSizePair::`scalar deleting destructor'(k);
    goto LABEL_44;
  }
  v18 = view->SetIsTabbed(view, 0);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x440u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v18);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v14 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_45;
    for ( m = viewCollection._Myfirst; m != viewCollection._Mylast; ++m )
      ViewSizePair::`scalar deleting destructor'(m);
    goto LABEL_44;
  }
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, view, WindowForView);
  if ( existingCompactOverlayWindows._Myfirst )
  {
    operator delete(existingCompactOverlayWindows._Myfirst);
    memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  }
  v21 = viewCollection._Myfirst;
  if ( viewCollection._Myfirst )
  {
    for ( n = viewCollection._Myfirst; n != viewCollection._Mylast; ++n )
      ViewSizePair::`scalar deleting destructor'(n);
    operator delete(v21);
    memset(&viewCollection, 0, sizeof(viewCollection));
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return 0LL;
}
