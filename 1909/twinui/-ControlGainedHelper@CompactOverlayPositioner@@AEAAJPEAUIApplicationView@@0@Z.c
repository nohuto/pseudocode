/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180199574
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180199310 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x180199B24 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z @ 0x18019B010 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPres.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18002C5A8 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180198C64 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x180199EDC (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019A308 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019AC74 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019BD00 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019C90C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18019E210 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationView *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int ViewSizeConstraints; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  int CompactOverlayWindowPositions; // eax
  int v13; // r15d
  ViewSizePair *v14; // rsi
  ViewSizePair *j; // rdi
  int v16; // eax
  ViewSizePair *k; // rdi
  int v18; // eax
  struct IApplicationView *v19; // rdx
  ViewSizePair *m; // rdi
  HWND WindowForView; // rax
  ViewSizePair *v22; // rsi
  ViewSizePair *n; // rdi
  ViewSizePair *v24; // rsi
  ViewSizePair *i; // rdi
  __int64 v26; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+38h] [rbp-A0h] BYREF
  ViewSizePair *v28[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v29; // [rsp+50h] [rbp-88h]
  unsigned int v30; // [rsp+58h] [rbp-80h] BYREF
  int v31; // [rsp+5Ch] [rbp-7Ch] BYREF
  __int128 v32; // [rsp+60h] [rbp-78h] BYREF
  __int64 v33; // [rsp+70h] [rbp-68h]
  int v34; // [rsp+78h] [rbp-60h] BYREF
  __int64 v35[3]; // [rsp+80h] [rbp-58h] BYREF
  __int128 v36; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v35[2] = -2LL;
  v31 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v31);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x415,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v26 = 0LL;
  if ( !a3 || v31 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL))(
                            a2,
                            &v26);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v10 = 1055LL;
      goto LABEL_10;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a3 + 80LL))(
                            a3,
                            &v26);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v10 = 1051LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeConstraints);
LABEL_46:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      return v7;
    }
  }
  v27 = 0LL;
  ViewSizeConstraints = (*(__int64 (__fastcall **)(char *, struct IApplicationView *, __int64 *, int *))(*((_QWORD *)this + 13) + 40LL))(
                          (char *)this + 104,
                          a2,
                          &v27,
                          &v34);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v10 = 1062LL;
    goto LABEL_10;
  }
  if ( !v34 || (int)v27 <= 0 || SHIDWORD(v27) <= 0 )
  {
    v36 = 0LL;
    ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v26 + 72LL))(v26, &v36);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v10 = 1067LL;
      goto LABEL_10;
    }
    LODWORD(v27) = (DWORD2(v36) - (int)v36) / 4;
    HIDWORD(v27) = (HIDWORD(v36) - DWORD1(v36)) / 4;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          this,
                          a2,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v30);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v10 = 1072LL;
    goto LABEL_10;
  }
  ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(this, v26, &v27, v30);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v10 = 1073LL;
    goto LABEL_10;
  }
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  try
  {
    v35[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v35);
    v35[1] = v27;
    std::vector<ViewSizePair>::push_back(v28, v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
  }
  catch ( ... )
  {
    v30 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x439,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v11);
    v24 = v28[0];
    if ( v28[0] )
    {
      for ( i = v28[0]; i != v28[1]; i = (ViewSizePair *)((char *)i + 16) )
        ViewSizePair::`scalar deleting destructor'(i);
      operator delete(v24);
      *(_OWORD *)v28 = 0LL;
      v29 = 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    return v30;
  }
  v32 = 0LL;
  v33 = 0LL;
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(this, v26, a2, &v32);
  v13 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43C,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v32 )
    {
      operator delete((void *)v32);
      v32 = 0LL;
      v33 = 0LL;
    }
    v14 = v28[0];
    if ( !v28[0] )
      goto LABEL_45;
    for ( j = v28[0]; j != v28[1]; j = (ViewSizePair *)((char *)j + 16) )
      ViewSizePair::`scalar deleting destructor'(j);
LABEL_44:
    operator delete(v14);
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
LABEL_45:
    v7 = v13;
    goto LABEL_46;
  }
  v16 = CompactOverlayPositioner::MoveViewsToMonitor((_DWORD)this, v26, (unsigned int)v28, (unsigned int)&v32, 1, 0);
  v13 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43D,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v16);
    if ( (_QWORD)v32 )
    {
      operator delete((void *)v32);
      v32 = 0LL;
      v33 = 0LL;
    }
    v14 = v28[0];
    if ( !v28[0] )
      goto LABEL_45;
    for ( k = v28[0]; k != v28[1]; k = (ViewSizePair *)((char *)k + 16) )
      ViewSizePair::`scalar deleting destructor'(k);
    goto LABEL_44;
  }
  v18 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD))(*(_QWORD *)a2 + 432LL))(a2, 0LL);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x440,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v18);
    if ( (_QWORD)v32 )
    {
      operator delete((void *)v32);
      v32 = 0LL;
      v33 = 0LL;
    }
    v14 = v28[0];
    if ( !v28[0] )
      goto LABEL_45;
    for ( m = v28[0]; m != v28[1]; m = (ViewSizePair *)((char *)m + 16) )
      ViewSizePair::`scalar deleting destructor'(m);
    goto LABEL_44;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                          (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                          v19);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, a2, WindowForView);
  if ( (_QWORD)v32 )
  {
    operator delete((void *)v32);
    v32 = 0LL;
    v33 = 0LL;
  }
  v22 = v28[0];
  if ( v28[0] )
  {
    for ( n = v28[0]; n != v28[1]; n = (ViewSizePair *)((char *)n + 16) )
      ViewSizePair::`scalar deleting destructor'(n);
    operator delete(v22);
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  return 0LL;
}
