/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18017AD18
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18017AAB0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18017B224 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18017C580 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18003CFE0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18017A640 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x18017B5CC (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18017B8F8 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x18017CCFC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x18017D504 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18017EC1C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  const char *v7; // r9
  int CompactOverlayWindowPositions; // eax
  int v9; // r14d
  ViewSizePair *v10; // rsi
  ViewSizePair *j; // rdi
  int v12; // eax
  ViewSizePair *k; // rdi
  int v14; // eax
  struct IApplicationView *v15; // rdx
  ViewSizePair *m; // rdi
  HWND WindowForView; // rax
  ViewSizePair *v19; // rsi
  ViewSizePair *n; // rdi
  ViewSizePair *v21; // rsi
  ViewSizePair *i; // rdi
  struct tagSIZE v23; // [rsp+30h] [rbp-98h] BYREF
  struct IImmersiveMonitor *v24; // [rsp+38h] [rbp-90h] BYREF
  ViewSizePair *v25[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+50h] [rbp-78h]
  __int128 v27; // [rsp+58h] [rbp-70h] BYREF
  __int64 v28; // [rsp+68h] [rbp-60h]
  int v29; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v30; // [rsp+74h] [rbp-54h]
  __int64 v31[3]; // [rsp+78h] [rbp-50h] BYREF
  __int128 v32; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v31[2] = -2LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v24);
  v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), struct IImmersiveMonitor **))(*a2)[10])(
         a2,
         &v24);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 880LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v4);
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v24);
    return v5;
  }
  v23 = 0LL;
  v4 = (*(__int64 (__fastcall **)(char *, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), struct tagSIZE *, int *))(*((_QWORD *)this + 13) + 40LL))(
         (char *)this + 104,
         a2,
         &v23,
         &v29);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 886LL;
    goto LABEL_5;
  }
  if ( !v29 || v23.cx <= 0 || v23.cy <= 0 )
  {
    v32 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v24 + 72LL))(v24, &v32);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 891LL;
      goto LABEL_5;
    }
    v23.cx = (DWORD2(v32) - (int)v32) / 4;
    v23.cy = (HIDWORD(v32) - DWORD1(v32)) / 4;
  }
  v4 = CompactOverlayPositioner::ResizeToMonitorConstraints(this, v24, &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 895LL;
    goto LABEL_5;
  }
  *(_OWORD *)v25 = 0LL;
  v26 = 0LL;
  try
  {
    v31[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(v31);
    v31[1] = (__int64)v23;
    std::vector<ViewSizePair>::push_back(v25, v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  }
  catch ( ... )
  {
    v30 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x387,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v7);
    v21 = v25[0];
    if ( v25[0] )
    {
      for ( i = v25[0]; i != v25[1]; i = (ViewSizePair *)((char *)i + 16) )
        ViewSizePair::`scalar deleting destructor'(i);
      operator delete(v21);
      *(_OWORD *)v25 = 0LL;
      v26 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v24);
    return v30;
  }
  v27 = 0LL;
  v28 = 0LL;
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(this, v24, a2, &v27);
  v9 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38A,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v27 )
    {
      operator delete((void *)v27);
      v27 = 0LL;
      v28 = 0LL;
    }
    v10 = v25[0];
    if ( !v25[0] )
      goto LABEL_36;
    for ( j = v25[0]; j != v25[1]; j = (ViewSizePair *)((char *)j + 16) )
      ViewSizePair::`scalar deleting destructor'(j);
LABEL_35:
    operator delete(v10);
    *(_OWORD *)v25 = 0LL;
    v26 = 0LL;
LABEL_36:
    v5 = v9;
    goto LABEL_37;
  }
  v12 = CompactOverlayPositioner::MoveViewsToMonitor(
          (_DWORD)this,
          (_DWORD)v24,
          (unsigned int)v25,
          (unsigned int)&v27,
          1);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38B,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v12);
    if ( (_QWORD)v27 )
    {
      operator delete((void *)v27);
      v27 = 0LL;
      v28 = 0LL;
    }
    v10 = v25[0];
    if ( !v25[0] )
      goto LABEL_36;
    for ( k = v25[0]; k != v25[1]; k = (ViewSizePair *)((char *)k + 16) )
      ViewSizePair::`scalar deleting destructor'(k);
    goto LABEL_35;
  }
  v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), _QWORD))(*a2)[54])(
          a2,
          0LL);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38E,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v14);
    if ( (_QWORD)v27 )
    {
      operator delete((void *)v27);
      v27 = 0LL;
      v28 = 0LL;
    }
    v10 = v25[0];
    if ( !v25[0] )
      goto LABEL_36;
    for ( m = v25[0]; m != v25[1]; m = (ViewSizePair *)((char *)m + 16) )
      ViewSizePair::`scalar deleting destructor'(m);
    goto LABEL_35;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v15);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, (struct IApplicationView *)a2, WindowForView);
  if ( (_QWORD)v27 )
  {
    operator delete((void *)v27);
    v27 = 0LL;
    v28 = 0LL;
  }
  v19 = v25[0];
  if ( v25[0] )
  {
    for ( n = v25[0]; n != v25[1]; n = (ViewSizePair *)((char *)n + 16) )
      ViewSizePair::`scalar deleting destructor'(n);
    operator delete(v19);
    *(_OWORD *)v25 = 0LL;
    v26 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v24);
  return 0LL;
}
