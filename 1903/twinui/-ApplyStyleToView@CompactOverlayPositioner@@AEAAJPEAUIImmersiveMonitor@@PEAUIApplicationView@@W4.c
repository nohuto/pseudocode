/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180032DD0 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18019DED0 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019E1C0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18019EF70 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18019F030 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180129298 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180129460 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012BFC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18012BFC0.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18019B850 (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019C394 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        IApplicationView *view,
        ViewStyleFlags flags,
        tagRECT *position)
{
  char v5; // r15
  Microsoft::WRL::ComPtr<ApplicationViewOperation> *v9; // rax
  IApplicationViewOperation *ptr; // rdi
  ApplicationViewOperation *v11; // rcx
  unsigned int v12; // ebx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  int ViewSizeConstraints; // eax
  CompactOverlayPositioner *v16; // rcx
  HRESULT CompactOverlayExpandedSizeConstraintsForMonitor; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  unsigned int v20; // edx
  int left; // r9d
  int v22; // r8d
  int cx; // eax
  int v24; // r11d
  int v25; // eax
  int v26; // eax
  int v27; // r9d
  Microsoft::WRL::ComPtr<ApplicationViewOperation> hasSizeHint; // [rsp+38h] [rbp-61h] BYREF
  tagSIZE minSizeLogical; // [rsp+40h] [rbp-59h] BYREF
  tagSIZE maxSizeLogical; // [rsp+48h] [rbp-51h] BYREF
  tagSIZE maxSizePhysical; // [rsp+50h] [rbp-49h] BYREF
  tagSIZE hasChrome; // [rsp+58h] [rbp-41h] BYREF
  tagSIZE sizeHint; // [rsp+60h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewOperation> operation; // [rsp+68h] [rbp-31h] BYREF
  ApplicationViewOperation *v36; // [rsp+70h] [rbp-29h]
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+78h] [rbp-21h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+Fh]
  void *retaddr; // [rsp+F0h] [rbp+57h]

  *(_QWORD *)&dataUpdate.newData.viewState = -2LL;
  v5 = flags;
  v9 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&hasSizeHint);
  ptr = v9->ptr_;
  v36 = v9->ptr_;
  v9->ptr_ = 0LL;
  v11 = hasSizeHint.ptr_;
  if ( hasSizeHint.ptr_ )
  {
    hasSizeHint.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(v11);
  }
  if ( !ptr )
  {
    v12 = -2147024882;
    v13 = -2147024882;
    v14 = 1341;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v13);
    goto LABEL_71;
  }
  ViewSizeConstraints = ptr->SetTouchBehavior(ptr, AFTB_GESTURE_DRAG_AND_ZOOM);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1345;
LABEL_13:
    v13 = ViewSizeConstraints;
    goto LABEL_14;
  }
  ViewSizeConstraints = ptr->SetChromeOptions(ptr, AFCO_ALL, (APPLICATION_FRAME_CHROME_OPTIONS)((4 * (v5 & 2)) | 0x61));
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1351;
    goto LABEL_13;
  }
  ViewSizeConstraints = ptr->SetAppChromePolicy(ptr, ACCP_NONE);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1352;
    goto LABEL_13;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          this,
                          view,
                          (ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&minSizeLogical);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1358;
    goto LABEL_13;
  }
  if ( minSizeLogical.cx == 1 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        v16,
                                                        monitor,
                                                        &maxSizeLogical,
                                                        &maxSizePhysical,
                                                        &hasChrome);
    v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v18 = 1363;
      goto LABEL_69;
    }
  }
  else
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = this->GetCompactOverlaySizeConstraintsForMonitor(
                                                        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
                                                        monitor,
                                                        &maxSizeLogical,
                                                        &maxSizePhysical,
                                                        &hasChrome);
    v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v18 = 1367;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        CompactOverlayExpandedSizeConstraintsForMonitor);
      goto LABEL_71;
    }
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = ptr->SetSizeConstraintOverridesPhysical(ptr, 0LL, &hasChrome);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1371;
    goto LABEL_69;
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = ptr->SetSizeConstraintOverridesLogical(
                                                      ptr,
                                                      &maxSizeLogical,
                                                      &maxSizePhysical);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1372;
    goto LABEL_69;
  }
  v38 = 0LL;
  memset(&dataUpdate.newData.displayEdges, 0, 28);
  *(_QWORD *)&dataUpdate.newData.canOpenInNewTab = 3LL;
  dataUpdate.newData.windowTransparencyMode = WTM_AlwaysOpaque;
  CompactOverlayExpandedSizeConstraintsForMonitor = ptr->SetViewStateData(
                                                      ptr,
                                                      (const APPLICATION_VIEW_DATA_UPDATE *)&dataUpdate.newData.displayEdges);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1378;
    goto LABEL_69;
  }
  if ( (v5 & 4) != 0 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = ptr->SetZOrderBand(ptr, this->m_elevatedZOrder ? 4 : 8);
    v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v18 = 1382;
      goto LABEL_69;
    }
  }
  if ( (v5 & 1) != 0 )
  {
    hasSizeHint.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hasSizeHint);
    v19 = this->GetChromeConfigurationForView(
            &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest> >,
            view,
            (int *)&sizeHint,
            (IApplicationViewTitlebarConfiguration **)&hasSizeHint);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1390;
LABEL_65:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hasSizeHint);
      goto LABEL_71;
    }
    v19 = ptr->SetTitlebarConfiguration(ptr, (IApplicationViewTitlebarConfiguration *)hasSizeHint.ptr_);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1391;
      goto LABEL_65;
    }
    v19 = this->GetPreferredSizeForView(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
            view,
            (tagSIZE *)&operation,
            (int *)&minSizeLogical);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1395;
      goto LABEL_65;
    }
    v19 = this->EnsureSizePreferenceCleared(
            &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest> >,
            view);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1396;
      goto LABEL_65;
    }
    v19 = ptr->SetPreferredAspectRatioHint(
            ptr,
            (tagSIZE *)((unsigned __int64)&operation & -(__int64)(minSizeLogical.cx != 0)));
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1397;
      goto LABEL_65;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hasSizeHint);
  }
  if ( position )
  {
    if ( (v5 & 8) != 0 )
    {
      left = position->left;
      v22 = position->right - position->left;
      cx = v22;
      if ( maxSizeLogical.cx > v22 )
        cx = maxSizeLogical.cx;
      if ( maxSizePhysical.cx >= cx )
      {
        v24 = position->right - position->left;
        if ( maxSizeLogical.cx > v22 )
          v24 = maxSizeLogical.cx;
      }
      else
      {
        v24 = maxSizePhysical.cx;
      }
      v25 = hasChrome.cx;
      if ( hasChrome.cx >= v24 )
      {
        v26 = position->right - position->left;
        if ( maxSizeLogical.cx > v22 )
          v26 = maxSizeLogical.cx;
        if ( maxSizePhysical.cx >= v26 )
        {
          v25 = position->right - position->left;
          if ( maxSizeLogical.cx > v22 )
            v25 = maxSizeLogical.cx;
        }
        else
        {
          v25 = maxSizePhysical.cx;
        }
      }
      if ( v25 < v22 )
      {
        v27 = v22 + left - v25;
LABEL_60:
        position->left = v27;
        goto LABEL_61;
      }
      if ( v25 > v22 )
      {
        v27 = v22 + left - v25;
        position->right = v22 + position->right - v25;
        goto LABEL_60;
      }
    }
LABEL_61:
    hasSizeHint.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hasSizeHint);
    v19 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            (Microsoft::WRL::FtmBase **)&hasSizeHint,
            position);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1430;
      goto LABEL_65;
    }
    v19 = ptr->SetPosition(ptr, (IApplicationViewPosition *)hasSizeHint.ptr_);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1431;
      goto LABEL_65;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hasSizeHint);
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = view->ApplyOperation(view, ptr);
  v12 = CompactOverlayExpandedSizeConstraintsForMonitor;
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v18 = 1435;
    goto LABEL_69;
  }
  v12 = 0;
LABEL_71:
  if ( ptr )
  {
    v36 = 0LL;
    ptr->Release(ptr);
  }
  return v12;
}
