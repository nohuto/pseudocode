/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019BA28
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18019CC50 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019CED4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18019F150 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1800270D4 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180199A9C (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180199D08 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18019BCE0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        IApplicationView *ignoreView,
        std::vector<Geometry::CRect> *positions)
{
  IShellPositionerManager *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IApplicationView *v10; // rbx
  HRESULT v11; // eax
  unsigned __int64 v12; // rdx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IObjectArray> compactOverlayViews; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> viewPosition; // [rsp+40h] [rbp-59h] BYREF
  unsigned int count; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp-49h] BYREF
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > v19; // [rsp+58h] [rbp-41h] BYREF
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView> >::Iterator v20; // [rsp+68h] [rbp-31h] BYREF
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView> >::Iterator v21; // [rsp+80h] [rbp-19h] BYREF
  CompactOverlayPositioner::GetCompactOverlayWindowPositions::__l38::<lambda_cb206dd9c5eb19273a0795a3e707fcc3> functor; // [rsp+98h] [rbp-1h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+Fh]
  Geometry::CRect positionRect; // [rsp+B0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v23 = -2LL;
  positions->_Mylast = positions->_Myfirst;
  if ( !monitor )
    return 0LL;
  compactOverlayViews.ptr_ = 0LL;
  ptr = this->m_shellPositionerManager.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&compactOverlayViews);
  v8 = ptr->GetViewsForPositioner(ptr, SPT_COMPACTOVERLAY, monitor, &compactOverlayViews.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x461u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v8);
    goto LABEL_22;
  }
  compactOverlayViews.ptr_->GetCount(compactOverlayViews.ptr_, &count);
  if ( !count )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&compactOverlayViews);
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    &v19,
    compactOverlayViews.ptr_);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    &v20,
    (details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView> > *const)&v19,
    0);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    &v21,
    (details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView> > *const)&v19,
    v19.m_count);
  while ( 1 )
  {
    if ( v20.m_index == v21.m_index && v20.m_adapter == v21.m_adapter )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v21.m_currentObject);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v19.m_objectArray);
      goto LABEL_16;
    }
    v10 = v20.m_currentObject.ptr_;
    view.ptr_ = v20.m_currentObject.ptr_;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&view);
    if ( ignoreView && (unsigned int)SHIsSameObject(v10, ignoreView) )
      goto LABEL_14;
    viewPosition.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
    v11 = v10->GetPosition(v10, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&viewPosition.ptr_);
    v9 = v11;
    if ( v11 < 0 )
      break;
    *(_QWORD *)&positionRect.left = 0LL;
    *(_QWORD *)&positionRect.right = 0LL;
    v11 = viewPosition.ptr_->GetRect(viewPosition.ptr_, &positionRect);
    v9 = v11;
    if ( v11 < 0 )
    {
      v14 = 1136;
      goto LABEL_21;
    }
    functor.positions = positions;
    functor.positionRect = &positionRect;
    v11 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(&functor, v12);
    v9 = v11;
    if ( v11 < 0 )
    {
      v14 = 1140;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    ++v20.m_index;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v20);
  }
  v14 = 1133;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v21.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v19.m_objectArray);
LABEL_22:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&compactOverlayViews);
  return v9;
}
