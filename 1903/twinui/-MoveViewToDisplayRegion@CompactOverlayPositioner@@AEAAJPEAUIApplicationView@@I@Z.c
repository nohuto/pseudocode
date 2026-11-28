/*
 * XREFs of ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019CED4
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18019DAE0 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18019A384 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019BA28 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18019C200 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18019F930 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CompactOverlayPositioner::MoveViewToDisplayRegion(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        unsigned int displayRegionId)
{
  IWindowingEnvironmentManager *ptr; // rbx
  HRESULT SizeFromView; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  IWindowingEnvironmentConfig *m_ptr; // rbx
  CompactOverlayPositioner *v11; // rcx
  HRESULT v12; // eax
  unsigned int v13; // edx
  const char *v14; // r9
  HRESULT CompactOverlayWindowPositions; // eax
  HRESULT v16; // r14d
  ViewSizePair *v17; // rsi
  ViewSizePair *j; // rbx
  HRESULT v19; // eax
  ViewSizePair *k; // rbx
  ViewSizePair *v22; // rsi
  ViewSizePair *m; // rbx
  ViewSizePair *Myfirst; // rsi
  ViewSizePair *i; // rbx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> oldMonitor; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> newMonitor; // [rsp+38h] [rbp-80h] BYREF
  tagSIZE currentViewSize; // [rsp+40h] [rbp-78h] BYREF
  wil::com_ptr_t<IWindowingEnvironmentConfig,wil::err_exception_policy> windowingEnvironmentConfig; // [rsp+48h] [rbp-70h] BYREF
  std::vector<ViewSizePair> viewCollection; // [rsp+50h] [rbp-68h] BYREF
  std::vector<Geometry::CRect> existingCompactOverlayWindows; // [rsp+68h] [rbp-50h] BYREF
  unsigned int dpiY; // [rsp+80h] [rbp-38h] BYREF
  ViewSizePair v33; // [rsp+88h] [rbp-30h] BYREF
  __int64 v34; // [rsp+98h] [rbp-20h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned int dpiOld; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int dpiNew; // [rsp+D8h] [rbp+20h] BYREF

  v34 = -2LL;
  windowingEnvironmentConfig.m_ptr = 0LL;
  newMonitor.ptr_ = 0LL;
  ptr = this->m_windowingEnvironmentManager.ptr_;
  windowingEnvironmentConfig.m_ptr = 0LL;
  SizeFromView = ptr->GetWindowingEnvironmentConfigByType(ptr, Overlapped, &windowingEnvironmentConfig.m_ptr);
  v8 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v9 = 1466;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView);
LABEL_31:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newMonitor);
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&windowingEnvironmentConfig);
    return v8;
  }
  m_ptr = windowingEnvironmentConfig.m_ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newMonitor);
  SizeFromView = m_ptr->GetMonitor(m_ptr, displayRegionId, &newMonitor.ptr_);
  v8 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v9 = 1467;
    goto LABEL_5;
  }
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(v11, view, &currentViewSize);
  v8 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v9 = 1471;
    goto LABEL_5;
  }
  oldMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldMonitor);
  v12 = view->GetMonitor(view, (IImmersiveMonitor **)&oldMonitor);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 1478;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldMonitor);
    goto LABEL_31;
  }
  v12 = oldMonitor.ptr_->GetEffectiveDpi(oldMonitor.ptr_, &dpiOld, &dpiY);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 1480;
    goto LABEL_10;
  }
  v12 = newMonitor.ptr_->GetEffectiveDpi(newMonitor.ptr_, &dpiNew, &dpiY);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 1481;
    goto LABEL_10;
  }
  currentViewSize.cx = MulDiv(currentViewSize.cx, dpiNew, dpiOld);
  currentViewSize.cy = MulDiv(currentViewSize.cy, dpiNew, dpiOld);
  memset(&viewCollection, 0, sizeof(viewCollection));
  try
  {
    v33.view.ptr_ = view;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&v33);
    v33.size = currentViewSize;
    std::vector<ViewSizePair>::push_back(&viewCollection, &v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v33);
  }
  catch ( ... )
  {
    currentViewSize.cx = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x5D6u,
                           "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                           v14);
    Myfirst = viewCollection._Myfirst;
    if ( viewCollection._Myfirst )
    {
      for ( i = viewCollection._Myfirst; i != viewCollection._Mylast; ++i )
        ViewSizePair::`scalar deleting destructor'(i);
      operator delete(Myfirst);
      memset(&viewCollection, 0, sizeof(viewCollection));
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldMonitor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newMonitor);
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&windowingEnvironmentConfig);
    return (unsigned int)currentViewSize.cx;
  }
  memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    this,
                                    newMonitor.ptr_,
                                    view,
                                    &existingCompactOverlayWindows);
  v16 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5DAu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      CompactOverlayWindowPositions);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v17 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_30;
    for ( j = viewCollection._Myfirst; j != viewCollection._Mylast; ++j )
      ViewSizePair::`scalar deleting destructor'(j);
LABEL_29:
    operator delete(v17);
    memset(&viewCollection, 0, sizeof(viewCollection));
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldMonitor);
    v8 = v16;
    goto LABEL_31;
  }
  v19 = CompactOverlayPositioner::MoveViewsToMonitor(
          this,
          newMonitor.ptr_,
          &viewCollection,
          &existingCompactOverlayWindows,
          0,
          1);
  v16 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5DCu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v19);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v17 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_30;
    for ( k = viewCollection._Myfirst; k != viewCollection._Mylast; ++k )
      ViewSizePair::`scalar deleting destructor'(k);
    goto LABEL_29;
  }
  if ( existingCompactOverlayWindows._Myfirst )
  {
    operator delete(existingCompactOverlayWindows._Myfirst);
    memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  }
  v22 = viewCollection._Myfirst;
  if ( viewCollection._Myfirst )
  {
    for ( m = viewCollection._Myfirst; m != viewCollection._Mylast; ++m )
      ViewSizePair::`scalar deleting destructor'(m);
    operator delete(v22);
    memset(&viewCollection, 0, sizeof(viewCollection));
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldMonitor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newMonitor);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&windowingEnvironmentConfig);
  return 0LL;
}
