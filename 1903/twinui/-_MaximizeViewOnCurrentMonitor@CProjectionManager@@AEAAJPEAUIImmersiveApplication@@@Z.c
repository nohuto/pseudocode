/*
 * XREFs of ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18035EF0C
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B544 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x180359408 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@.c)
 *     ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18035E8D8 (-_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18035EDA8 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 */

__int64 __fastcall CProjectionManager::_MaximizeViewOnCurrentMonitor(
        CProjectionManager *this,
        IImmersiveApplication *pApp)
{
  HRESULT IsFullScreen; // eax
  HRESULT Service; // ebx
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  int v11; // eax
  CProjectionManager *v12; // rcx
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> appManager; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition> position; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int fullScreen; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v17; // [rsp+78h] [rbp+38h] BYREF

  IsFullScreen = CProjectionManager::_IsFullScreen(this, pApp, &fullScreen);
  Service = IsFullScreen;
  if ( IsFullScreen < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x526u,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      IsFullScreen);
    return (unsigned int)Service;
  }
  if ( !fullScreen )
  {
    position.ptr_ = 0LL;
    LODWORD(v17.ptr_) = 3;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&position);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
           &position.ptr_,
           (ARRANGEMENT_BASED_VIEW_STATE *)&v17);
    Service = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x52Au,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v7);
LABEL_12:
      Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&position);
      return (unsigned int)Service;
    }
    appManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
    v8 = CWRLObjectWithGITSite::SiteUnk(
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >,
           &v17);
    Service = IUnknown_QueryService(
                v8->ptr_,
                &IID_IImmersiveApplicationManager,
                &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                (void **)&appManager.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
    if ( Service < 0 )
    {
      v9 = Service;
      v10 = 1325;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
      goto LABEL_12;
    }
    v11 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, position.ptr_, SIAP_SHOW);
    Service = v11;
    if ( v11 < 0 )
    {
      v9 = v11;
      v10 = 1326;
      goto LABEL_11;
    }
    CProjectionManager::_EnterFullScreen(v12, pApp);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&position);
  }
  return 0LL;
}
