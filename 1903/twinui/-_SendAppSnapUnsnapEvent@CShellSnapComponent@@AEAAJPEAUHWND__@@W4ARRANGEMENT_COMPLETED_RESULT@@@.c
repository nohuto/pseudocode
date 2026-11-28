/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x1803BA74C
 * Callers:
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x1803B9360 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18009AB14 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x1803B7A38 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z @ 0x1803B81B4 (-AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z.c)
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z @ 0x1803B8C88 (-IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z.c)
 *     ?_FireWindowSnappingEvent@CShellSnapComponent@@AEAAXPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z @ 0x1803BA3A0 (-_FireWindowSnappingEvent@CShellSnapComponent@@AEAAXPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x1803BA450 (-_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z.c)
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z @ 0x1803BAA10 (-get@-$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AX.c)
 */

__int64 __fastcall CShellSnapComponent::_SendAppSnapUnsnapEvent(
        CShellSnapComponent *this,
        HWND__ *hwnd,
        unsigned int result)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IApplicationView *v10; // rbx
  HRESULT AppPosition; // eax
  unsigned __int64 v12; // rdx
  wil::details::static_lazy<CSnapComponentTelemetry> *v13; // rcx
  unsigned int v14; // edx
  wchar_t *pszStringData; // rbx
  wil::details::static_lazy<CSnapComponentTelemetry> *v16; // rcx
  CSnapComponentTelemetry *v17; // rcx
  IApplicationView *v18; // rbx
  HRESULT v19; // eax
  unsigned int v20; // edx
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+38h] [rbp-21h] BYREF
  SnapRegion v23; // [rsp+40h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+48h] [rbp-11h] BYREF
  HWND__ *v25; // [rsp+60h] [rbp+7h] BYREF
  wchar_t *v26; // [rsp+68h] [rbp+Fh] BYREF
  Geometry::CRect rcPosition; // [rsp+70h] [rbp+17h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+80h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v25 = hwnd;
  if ( result > 1 )
    return 1LL;
  ptr = this->_spViewCollection.ptr_;
  spAppView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
  v8 = ptr->GetViewForHwnd(ptr, hwnd, &spAppView.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset(&spszAppUserModelId, 0, sizeof(spszAppUserModelId));
    v10 = spAppView.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
    spszAppUserModelId._cchStringData = -1LL;
    spszAppUserModelId._cchStringDataCapacity = -1LL;
    AppPosition = v10->GetAppUserModelId(v10, &spszAppUserModelId._pszStringData);
    v9 = AppPosition;
    if ( AppPosition < 0 )
    {
      v14 = 707;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        AppPosition);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
      goto LABEL_23;
    }
    if ( result )
    {
      if ( result == 1 )
      {
        pszStringData = spszAppUserModelId._pszStringData;
        if ( CSnapComponentTelemetry::IsEnabled(v13, v12) )
        {
          wil::details::static_lazy<CSnapComponentTelemetry>::get(
            v16,
            (void (__fastcall *)())lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
          CSnapComponentTelemetry::AppUnsnapped_(v17, pszStringData, hwnd);
        }
        CShellSnapComponent::_FireWindowSnappingEvent(this, spAppView.ptr_, WSS_UNSNAPPED);
      }
      goto LABEL_21;
    }
    *(_QWORD *)&rcPosition.left = 0LL;
    *(_QWORD *)&rcPosition.right = 0LL;
    AppPosition = CShellSnapComponent::_GetAppPosition((CShellSnapComponent *)v13, spAppView.ptr_, &rcPosition);
    v9 = AppPosition;
    if ( AppPosition < 0 )
    {
      v14 = 714;
      goto LABEL_14;
    }
    spMonitor.ptr_ = 0LL;
    v18 = spAppView.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    v19 = v18->GetMonitor(v18, &spMonitor.ptr_);
    v9 = v19;
    if ( v19 >= 0 )
    {
      *(_QWORD *)&rcWorkArea.left = 0LL;
      *(_QWORD *)&rcWorkArea.right = 0LL;
      v19 = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, &rcWorkArea);
      v9 = v19;
      if ( v19 >= 0 )
      {
        v26 = spszAppUserModelId._pszStringData;
        v23 = (unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rcPosition, spMonitor.ptr_);
        CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
          &v23,
          &rcPosition,
          &rcWorkArea,
          (const wchar_t **)&v26,
          &v25);
        CShellSnapComponent::_FireWindowSnappingEvent(this, spAppView.ptr_, WSS_SNAPPED);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
LABEL_21:
        v9 = 0;
        goto LABEL_22;
      }
      v20 = 720;
    }
    else
    {
      v20 = 717;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v20, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x2C0u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v8);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
  return v9;
}
