/*
 * XREFs of ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180041EC0
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180042DE0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ConfigureChromeForOperation @ 0x180025624 (ConfigureChromeForOperation.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180025CAC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180041294 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180041FDC (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180062764 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@wil.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_RestorePosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        PositionerOptions pViewSizePreferences,
        PositionerPropertySetHelpers::ViewSizePreferences *a4)
{
  PositionerOptions v7; // r8d
  HRESULT RestorePosition; // eax
  unsigned int v9; // ebx
  ApplicationViewOperation *ptr; // rdi
  CDesktopPositioner *v11; // rcx
  HRESULT v12; // eax
  wil::ReportingKind v13; // edx
  bool v14; // cl
  unsigned __int64 v15; // r8
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spLaunchPosition; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> spOperation; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+8h]

  v21 = -2LL;
  spLaunchPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spLaunchPosition);
  RestorePosition = CDesktopPositioner::_GetRestorePosition(this, view, v7, a4, &spLaunchPosition.ptr_);
  v9 = RestorePosition;
  if ( RestorePosition < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x349u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      RestorePosition);
    goto LABEL_9;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&spOperation);
  ptr = spOperation.ptr_;
  if ( spOperation.ptr_ )
  {
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(&spOperation.ptr_->m_position, spLaunchPosition.ptr_);
    titlebarConfiguration.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfiguration);
    v12 = CDesktopPositioner::_CreateTitlebarConfiguration(v11, view, &titlebarConfiguration.ptr_);
    v9 = v12;
    if ( v12 < 0 )
    {
      v17 = 850;
    }
    else
    {
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&ptr->m_titleBarConfiguration,
        (IVirtualDesktopWindowMoveManager *)titlebarConfiguration.ptr_);
      wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::ReportUsageToService(v14, v13, v15);
      ConfigureChromeForOperation(ptr);
      v12 = view->ApplyOperation(view, ptr);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v9 = 0;
LABEL_6:
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfiguration);
        goto LABEL_7;
      }
      v17 = 858;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v12);
    goto LABEL_6;
  }
  v9 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x34Du,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    -2147024882);
LABEL_7:
  if ( ptr )
  {
    spOperation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spLaunchPosition);
  return v9;
}
