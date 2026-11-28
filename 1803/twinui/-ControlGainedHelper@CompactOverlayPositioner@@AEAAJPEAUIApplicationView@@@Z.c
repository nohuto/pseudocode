/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180129A48
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180129800 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x180129E9C (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18012B120 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800206DC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180129394 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x18012A348 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18012A670 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x18012B91C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x18012C264 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18012DAF8 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        int (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  const char *v7; // r9
  int CompactOverlayWindowPositions; // eax
  int v9; // r15d
  ViewSizePair *v10; // rsi
  ViewSizePair *j; // rdi
  int v12; // eax
  struct IApplicationView *v13; // rdx
  ViewSizePair *k; // rdi
  HWND WindowForView; // rax
  ViewSizePair *v17; // rsi
  ViewSizePair *m; // rdi
  ViewSizePair *v19; // rsi
  ViewSizePair *i; // rdi
  struct tagSIZE v21; // [rsp+30h] [rbp-98h] BYREF
  struct IImmersiveMonitor *v22; // [rsp+38h] [rbp-90h] BYREF
  ViewSizePair *v23[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v24; // [rsp+50h] [rbp-78h]
  __int128 v25; // [rsp+58h] [rbp-70h] BYREF
  __int64 v26; // [rsp+68h] [rbp-60h]
  int v27; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-54h]
  __int64 v29[3]; // [rsp+78h] [rbp-50h] BYREF
  __int128 v30; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v29[2] = -2LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  v4 = ((__int64 (__fastcall *)(int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), struct IImmersiveMonitor **))(*a2)[10])(
         a2,
         &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 838LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v4);
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    return v5;
  }
  v21 = 0LL;
  v4 = (*(__int64 (__fastcall **)(char *, int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), struct tagSIZE *, int *))(*((_QWORD *)this + 13) + 40LL))(
         (char *)this + 104,
         a2,
         &v21,
         &v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 844LL;
    goto LABEL_5;
  }
  if ( !v27 || v21.cx <= 0 || v21.cy <= 0 )
  {
    v30 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v22 + 72LL))(v22, &v30);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 849LL;
      goto LABEL_5;
    }
    v21.cx = (DWORD2(v30) - (int)v30) / 4;
    v21.cy = (HIDWORD(v30) - DWORD1(v30)) / 4;
  }
  v4 = CompactOverlayPositioner::ResizeToMonitorConstraints(this, v22, &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 853LL;
    goto LABEL_5;
  }
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  try
  {
    v29[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v29);
    v29[1] = (__int64)v21;
    std::vector<ViewSizePair>::push_back(v23, v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  }
  catch ( ... )
  {
    v28 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x35D,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v7);
    v19 = v23[0];
    if ( v23[0] )
    {
      for ( i = v23[0]; i != v23[1]; i = (ViewSizePair *)((char *)i + 16) )
        ViewSizePair::`scalar deleting destructor'(i);
      operator delete(v19);
      *(_OWORD *)v23 = 0LL;
      v24 = 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    return v28;
  }
  v25 = 0LL;
  v26 = 0LL;
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(this, v22, a2, &v25);
  v9 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      864LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v25 )
    {
      operator delete((void *)v25);
      v25 = 0LL;
      v26 = 0LL;
    }
    v10 = v23[0];
    if ( !v23[0] )
      goto LABEL_29;
    for ( j = v23[0]; j != v23[1]; j = (ViewSizePair *)((char *)j + 16) )
      ViewSizePair::`scalar deleting destructor'(j);
LABEL_28:
    operator delete(v10);
    *(_OWORD *)v23 = 0LL;
    v24 = 0LL;
LABEL_29:
    v5 = v9;
    goto LABEL_30;
  }
  v12 = CompactOverlayPositioner::MoveViewsToMonitor(
          (_DWORD)this,
          (_DWORD)v22,
          (unsigned int)v23,
          (unsigned int)&v25,
          1);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      865LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v12);
    if ( (_QWORD)v25 )
    {
      operator delete((void *)v25);
      v25 = 0LL;
      v26 = 0LL;
    }
    v10 = v23[0];
    if ( !v23[0] )
      goto LABEL_29;
    for ( k = v23[0]; k != v23[1]; k = (ViewSizePair *)((char *)k + 16) )
      ViewSizePair::`scalar deleting destructor'(k);
    goto LABEL_28;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v13);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, (struct IApplicationView *)a2, WindowForView);
  if ( (_QWORD)v25 )
  {
    operator delete((void *)v25);
    v25 = 0LL;
    v26 = 0LL;
  }
  v17 = v23[0];
  if ( v23[0] )
  {
    for ( m = v23[0]; m != v23[1]; m = (ViewSizePair *)((char *)m + 16) )
      ViewSizePair::`scalar deleting destructor'(m);
    operator delete(v17);
    *(_OWORD *)v23 = 0LL;
    v24 = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  return 0LL;
}
