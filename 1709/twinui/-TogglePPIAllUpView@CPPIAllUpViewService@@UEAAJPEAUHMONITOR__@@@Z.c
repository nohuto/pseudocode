/*
 * XREFs of ?TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z @ 0x1802E7140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     MakeMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa___ @ 0x1802E6F10 (MakeMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa___.c)
 */

__int64 __fastcall CPPIAllUpViewService::TogglePPIAllUpView(CPPIAllUpViewService *this, HMONITOR__ *hMonitorSource)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v5; // eax
  HRESULT MultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa; // ebx
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spSourceMonitor; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+78h] [rbp+38h] BYREF

  spMonitorManager.ptr_ = (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPPIAllUpViewService,IPPIAllUpViewInvoker>::IPPIAllUpViewService::IUnknown::__vftable;
  ptr = spMonitorManager.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitorManager);
  spSourceMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
  v5 = ptr->QueryService(
         ptr,
         hMonitorSource,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&spSourceMonitor.ptr_);
  MultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa = v5;
  if ( v5 >= 0 )
  {
    spCallback.ptr_ = 0LL;
    v13.ptr_ = (IAppLayoutItem *)spSourceMonitor.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
    MultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa = MakeMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_(
                                                                              &spCallback.ptr_,
                                                                              (const CPPIAllUpViewService::TogglePPIAllUpView::__l11::<lambda_d1f65fc19db0da3575ef250fdbb6a5aa> *)&v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
    if ( MultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa >= 0 )
    {
      v7 = this->_spunkSite.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::CWRLObjectWithSite::__vftable[1].QueryInterface(
             this->_spunkSite.ptr_,
             (const _GUID *)spCallback.ptr_,
             (void **)1);
      MultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x49u,
          "shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
          v7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x46u,
        "shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
        MultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Eu,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  return (unsigned int)MultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa;
}
