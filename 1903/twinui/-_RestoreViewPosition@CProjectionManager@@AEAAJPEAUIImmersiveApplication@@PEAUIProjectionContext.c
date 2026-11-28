/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18035F208
 * Callers:
 *     _lambda_d7c0a5f65e24b30117f57809717672be_::operator() @ 0x180359C00 (_lambda_d7c0a5f65e24b30117f57809717672be_--operator().c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035E08C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B568 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1803594B8 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18035E9C4 (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_RestoreViewPosition(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        IProjectionContext *pProjectionContext)
{
  HRESULT v6; // eax
  CProjectionManager *v7; // rcx
  HRESULT Service; // ebx
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<IUnknown> *v10; // rax
  HRESULT v11; // r9d
  unsigned int v12; // edx
  int v13; // eax
  HRESULT v14; // eax
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> appManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> anchorPositionToRestore; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition> position; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+48h] [rbp-28h] BYREF
  tagRECT workArea; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  anchorPositionToRestore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&anchorPositionToRestore);
  v6 = pProjectionContext->GetAnchorViewPosition(
         pProjectionContext,
         (IApplicationViewPosition **)&anchorPositionToRestore);
  Service = v6;
  if ( v6 >= 0 )
  {
    if ( anchorPositionToRestore.ptr_ )
    {
      v6 = CProjectionManager::_ExitFullScreen(v7, pApp);
      Service = v6;
      if ( v6 < 0 )
      {
        v9 = 1348;
        goto LABEL_6;
      }
      appManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
      v10 = CWRLObjectWithGITSite::SiteUnk(
              &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >,
              &result);
      Service = IUnknown_QueryService(
                  v10->ptr_,
                  &IID_IImmersiveApplicationManager,
                  &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                  (void **)&appManager.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
      if ( Service < 0 )
      {
        v11 = Service;
        v12 = 1351;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          v11);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
        goto LABEL_22;
      }
      v13 = anchorPositionToRestore.ptr_->GetRect(anchorPositionToRestore.ptr_, &workArea);
      Service = v13;
      if ( v13 < 0 )
      {
        v11 = v13;
        v12 = 1354;
        goto LABEL_11;
      }
      position.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
              &position.ptr_,
              &workArea);
      Service = v14;
      if ( v14 < 0 )
      {
        v15 = 1356;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          v14);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
        goto LABEL_19;
      }
      v14 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, position.ptr_, SIAP_POSITION);
      Service = v14;
      if ( v14 < 0 )
      {
        v15 = 1357;
        goto LABEL_18;
      }
      v14 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, anchorPositionToRestore.ptr_, SIAP_SHOW);
      Service = v14;
      if ( v14 < 0 )
      {
        v15 = 1362;
        goto LABEL_18;
      }
      this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, pApp);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
    }
    Service = 0;
    goto LABEL_22;
  }
  v9 = 1345;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v6);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&anchorPositionToRestore);
  return (unsigned int)Service;
}
