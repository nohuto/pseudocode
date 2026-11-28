/*
 * XREFs of ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802E6CB0
 * Callers:
 *     ?StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z @ 0x1802E6C70 (-StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___ @ 0x1802E6980 (MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___.c)
 */

__int64 __fastcall CAllUpViewService::ToggleAllUpView(
        CAllUpViewService *this,
        HMONITOR__ *hMonitorSource,
        ALL_UP_VIEW_FLAGS flags)
{
  IUnknown *v5; // rcx
  int Service; // eax
  unsigned int v8; // edx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v10; // eax
  HRESULT MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82; // edi
  HRESULT v12; // eax
  IImmersiveLauncher *v13; // rcx
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-28h] BYREF
  CAllUpViewService::ToggleAllUpView::__l14::<lambda_efc74ebe534aaf6b7baeb6baf0f09f82> v17; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spSourceMonitor; // [rsp+A8h] [rbp+48h] BYREF

  spLauncher.ptr_ = 0LL;
  v5 = *(IUnknown **)&this[-1].gap30;
  if ( v5 )
  {
    Service = IUnknown_QueryService(
                v5,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&spLauncher.ptr_);
    if ( Service >= 0 )
    {
      Service = spLauncher.ptr_->Dismiss(spLauncher.ptr_, ILDM_SHOWDESKTOP);
      if ( Service >= 0 )
        goto LABEL_7;
      v8 = 52;
    }
    else
    {
      v8 = 50;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v8, "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", Service);
  }
LABEL_7:
  spMonitorManager.ptr_ = (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>::IAllUpViewService::IUnknown::__vftable;
  ptr = spMonitorManager.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitorManager);
  spSourceMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
  v10 = ptr->QueryService(
          ptr,
          hMonitorSource,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          (void **)&spSourceMonitor.ptr_);
  MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 = v10;
  if ( v10 >= 0 )
  {
    spCallback.ptr_ = 0LL;
    v17.spMonitorManager.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v17);
    v17.spSourceMonitor = spSourceMonitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v17.spSourceMonitor);
    v17.flags = flags;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
    MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 = MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82_(
                                                                              &spCallback.ptr_,
                                                                              &v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17.spSourceMonitor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17);
    if ( MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 >= 0 )
    {
      v12 = this->_spunkSite.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>::CWRLObjectWithSite::__vftable[1].QueryInterface(
              this->_spunkSite.ptr_,
              (const _GUID *)spCallback.ptr_,
              (void **)1);
      MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x5Du,
          "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
          v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Au,
        "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
        MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Fu,
      "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  v13 = spLauncher.ptr_;
  if ( spLauncher.ptr_ )
  {
    spLauncher.ptr_ = 0LL;
    v13->Release(v13);
  }
  return (unsigned int)MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82;
}
