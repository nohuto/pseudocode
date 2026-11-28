/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x1803EC6A4
 * Callers:
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x1803EB6F0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1800E0C18 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x1803EA198 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 *     ??$AppUnsnapped@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x1803EA2B4 (--$AppUnsnapped@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAPEBGAEAPEAUHWND__@@@Z.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x1803EC3E4 (-_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::_SendAppSnapUnsnapEvent(
        CShellSnapComponent *this,
        HWND__ *hwnd,
        unsigned int result)
{
  __int64 v3; // rax
  IApplicationViewCollection *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  IApplicationView *v9; // rbx
  HRESULT AppPosition; // eax
  CShellSnapComponent *v11; // rcx
  unsigned int v12; // edx
  IApplicationView *v13; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+38h] [rbp-21h] BYREF
  SnapRegion v18; // [rsp+40h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+48h] [rbp-11h] BYREF
  HWND__ *v20; // [rsp+60h] [rbp+7h] BYREF
  wchar_t *pszStringData; // [rsp+68h] [rbp+Fh] BYREF
  Geometry::CRect rcPosition; // [rsp+70h] [rbp+17h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+80h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v3 = 1LL;
  v20 = hwnd;
  if ( result <= 1 )
  {
    ptr = this->_spViewCollection.ptr_;
    spAppView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
    v7 = ptr->GetViewForHwnd(ptr, hwnd, &spAppView.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x28Cu,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v7);
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
      return v8;
    }
    memset(&spszAppUserModelId, 0, sizeof(spszAppUserModelId));
    v9 = spAppView.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
    spszAppUserModelId._cchStringData = -1LL;
    spszAppUserModelId._cchStringDataCapacity = -1LL;
    AppPosition = v9->GetAppUserModelId(v9, &spszAppUserModelId._pszStringData);
    v8 = AppPosition;
    if ( AppPosition < 0 )
    {
      v12 = 655;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        AppPosition);
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
      goto LABEL_20;
    }
    if ( result )
    {
      if ( result == 1 )
      {
        spMonitor.ptr_ = (IImmersiveMonitor *)spszAppUserModelId._pszStringData;
        CSnapComponentTelemetry::AppUnsnapped<unsigned short const *,HWND__ * &>((const wchar_t **)&spMonitor, &v20);
      }
      goto LABEL_18;
    }
    *(_QWORD *)&rcPosition.left = 0LL;
    *(_QWORD *)&rcPosition.right = 0LL;
    AppPosition = CShellSnapComponent::_GetAppPosition(v11, spAppView.ptr_, &rcPosition);
    v8 = AppPosition;
    if ( AppPosition < 0 )
    {
      v12 = 662;
      goto LABEL_11;
    }
    spMonitor.ptr_ = 0LL;
    v13 = spAppView.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    v14 = v13->GetMonitor(v13, &spMonitor.ptr_);
    v8 = v14;
    if ( v14 >= 0 )
    {
      *(_QWORD *)&rcWorkArea.left = 0LL;
      *(_QWORD *)&rcWorkArea.right = 0LL;
      v14 = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, &rcWorkArea);
      v8 = v14;
      if ( v14 >= 0 )
      {
        pszStringData = spszAppUserModelId._pszStringData;
        v18 = (unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(
                              &rcPosition,
                              (CImmersiveMonitor *)spMonitor.ptr_);
        CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
          &v18,
          &rcPosition,
          &rcWorkArea,
          (const wchar_t **)&pszStringData,
          &v20);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
LABEL_18:
        v8 = 0;
        goto LABEL_19;
      }
      v15 = 668;
    }
    else
    {
      v15 = 665;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    goto LABEL_19;
  }
  return v3;
}
