/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x180198C8C
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180077340 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019BD00 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18019C7B0 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019CAA0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18019D850 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18019D910 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012A038 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18012A200 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012CD40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18012CD40.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18019A130 (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019AC74 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3,
        char a4,
        LONG *a5)
{
  ApplicationViewOperation **v9; // rax
  ApplicationViewOperation *v10; // rdi
  void *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  int ViewSizeConstraints; // eax
  CompactOverlayPositioner *v16; // rcx
  int CompactOverlayExpandedSizeConstraintsForMonitor; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  LONG v21; // r9d
  LONG v22; // r8d
  LONG cx; // eax
  int v24; // r11d
  LONG v25; // eax
  int v26; // eax
  LONG v27; // r9d
  void *v29; // [rsp+38h] [rbp-61h] BYREF
  int v30; // [rsp+40h] [rbp-59h] BYREF
  struct tagSIZE v31; // [rsp+48h] [rbp-51h] BYREF
  struct tagSIZE v32; // [rsp+50h] [rbp-49h] BYREF
  struct tagSIZE v33; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v34[8]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v35[8]; // [rsp+68h] [rbp-31h] BYREF
  ApplicationViewOperation *v36; // [rsp+70h] [rbp-29h]
  __int64 v37; // [rsp+78h] [rbp-21h]
  _QWORD v38[3]; // [rsp+80h] [rbp-19h] BYREF
  int v39; // [rsp+98h] [rbp-1h]
  int v40; // [rsp+9Ch] [rbp+3h]
  __int64 v41; // [rsp+A0h] [rbp+7h]
  __int64 v42; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v37 = -2LL;
  v9 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>((ApplicationViewOperation **)&v29);
  v10 = *v9;
  v36 = *v9;
  *v9 = 0LL;
  v11 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v11);
  }
  if ( !v10 )
  {
    v12 = -2147024882;
    v13 = 2147942414LL;
    v14 = 1341LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v13);
    goto LABEL_71;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64))(*(_QWORD *)v10 + 192LL))(
                          v10,
                          1LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1345LL;
LABEL_13:
    v13 = (unsigned int)ViewSizeConstraints;
    goto LABEL_14;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64, _QWORD))(*(_QWORD *)v10 + 112LL))(
                          v10,
                          4095LL,
                          (4 * (a4 & 2)) | 0x61u);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1351LL;
    goto LABEL_13;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD))(*(_QWORD *)v10 + 128LL))(
                          v10,
                          0LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1352LL;
    goto LABEL_13;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          (CompactOverlayPositioner *)a1,
                          a3,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v30);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1358LL;
    goto LABEL_13;
  }
  if ( v30 == 1 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        v16,
                                                        a2,
                                                        &v31,
                                                        &v32,
                                                        &v33);
    v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v18 = 1363LL;
      goto LABEL_69;
    }
  }
  else
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)(a1 + 104) + 24LL))(
                                                        a1 + 104,
                                                        a2,
                                                        &v31,
                                                        &v32,
                                                        &v33);
    v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v18 = 1367LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor);
      goto LABEL_71;
    }
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD, struct tagSIZE *))(*(_QWORD *)v10 + 208LL))(
                                                      v10,
                                                      0LL,
                                                      &v33);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1371LL;
    goto LABEL_69;
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(ApplicationViewOperation *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)v10 + 224LL))(
                                                      v10,
                                                      &v31,
                                                      &v32);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1372LL;
    goto LABEL_69;
  }
  v42 = 0LL;
  memset(v38, 0, sizeof(v38));
  v39 = 0;
  v41 = 3LL;
  v40 = 1;
  CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD *))(*(_QWORD *)v10 + 144LL))(
                                                      v10,
                                                      v38);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1378LL;
    goto LABEL_69;
  }
  if ( (a4 & 4) != 0 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD))(*(_QWORD *)v10 + 160LL))(
                                                        v10,
                                                        *(_BYTE *)(a1 + 201) != 0 ? 4 : 8);
    v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v18 = 1382LL;
      goto LABEL_69;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v19 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, _BYTE *, void **))(*(_QWORD *)(a1 + 88) + 40LL))(
            a1 + 88,
            a3,
            v34,
            &v29);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1390LL;
LABEL_65:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_71;
    }
    v19 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, void *))(*(_QWORD *)v10 + 176LL))(v10, v29);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1391LL;
      goto LABEL_65;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, _BYTE *, int *))(*(_QWORD *)(a1 + 104) + 40LL))(
            a1 + 104,
            a3,
            v35,
            &v30);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1395LL;
      goto LABEL_65;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)(a1 + 88) + 112LL))(a1 + 88, a3);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1396LL;
      goto LABEL_65;
    }
    v19 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, unsigned __int64))(*(_QWORD *)v10 + 240LL))(
            v10,
            (unsigned __int64)v35 & -(__int64)(v30 != 0));
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1397LL;
      goto LABEL_65;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  if ( a5 )
  {
    if ( (a4 & 8) != 0 )
    {
      v21 = *a5;
      v22 = a5[2] - *a5;
      cx = v22;
      if ( v31.cx > v22 )
        cx = v31.cx;
      if ( v32.cx >= cx )
      {
        v24 = a5[2] - *a5;
        if ( v31.cx > v22 )
          v24 = v31.cx;
      }
      else
      {
        v24 = v32.cx;
      }
      v25 = v33.cx;
      if ( v33.cx >= v24 )
      {
        v26 = a5[2] - *a5;
        if ( v31.cx > v22 )
          v26 = v31.cx;
        if ( v32.cx >= v26 )
        {
          v25 = a5[2] - *a5;
          if ( v31.cx > v22 )
            v25 = v31.cx;
        }
        else
        {
          v25 = v32.cx;
        }
      }
      if ( v25 < v22 )
      {
        v27 = v22 + v21 - v25;
LABEL_60:
        *a5 = v27;
        goto LABEL_61;
      }
      if ( v25 > v22 )
      {
        v27 = v22 + v21 - v25;
        a5[2] = v22 + a5[2] - v25;
        goto LABEL_60;
      }
    }
LABEL_61:
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v19 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            &v29,
            a5);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1430LL;
      goto LABEL_65;
    }
    v19 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, void *))(*(_QWORD *)v10 + 80LL))(v10, v29);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1431LL;
      goto LABEL_65;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a3 + 320LL))(
                                                      a3,
                                                      v10);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1435LL;
    goto LABEL_69;
  }
  v12 = 0;
LABEL_71:
  if ( v10 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(ApplicationViewOperation *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v12;
}
