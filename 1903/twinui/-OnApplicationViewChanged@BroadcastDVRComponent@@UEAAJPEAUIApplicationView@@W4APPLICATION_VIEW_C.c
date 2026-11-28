/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180072210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        __int64 change,
        IUnknown *pEventArgs)
{
  int v4; // edi
  char v7; // r14
  int v8; // eax
  int *p_fOnWirelessDisplay; // r14
  int *v10; // r12
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  _DWORD *v13; // r13
  HRESULT v14; // ebx
  HWND ForegroundWindow; // r12
  __int64 v17; // rcx
  __int64 v18; // [rsp+38h] [rbp-29h] BYREF
  HWND__ *hWnd; // [rsp+40h] [rbp-21h]
  HWND v20; // [rsp+48h] [rbp-19h] BYREF
  IApplicationView *v21; // [rsp+50h] [rbp-11h]
  IApplicationView *v22; // [rsp+58h] [rbp-9h] BYREF
  int v23; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+68h] [rbp+7h] BYREF
  IApplicationView *v25; // [rsp+70h] [rbp+Fh]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+78h] [rbp+17h]
  int *v27; // [rsp+80h] [rbp+1Fh]
  __int64 v28; // [rsp+88h] [rbp+27h]
  __int64 v29; // [rsp+90h] [rbp+2Fh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]
  int fShowInSwitchers; // [rsp+C8h] [rbp+67h] BYREF

  v28 = -2LL;
  v4 = change;
  v7 = 0;
  if ( !LOBYTE(this->_previouslyFocusedApp.second._Rep) )
    return 0LL;
  if ( !(_DWORD)change )
  {
    v20 = 0LL;
    fShowInSwitchers = 0;
    v25 = pView;
    if ( pView )
      ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))pView->AddRef)(
        pView,
        pView,
        change,
        pEventArgs);
    v18 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    pView->GetShowInSwitchers(pView, &fShowInSwitchers);
    if ( fShowInSwitchers
      && IsWindowVisible(ForegroundWindow)
      && pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v18) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &v20) >= 0
      && ForegroundWindow == v20 )
    {
      v7 = 1;
    }
    v17 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v25 = 0LL;
    pView->Release(pView);
    if ( v7 )
      goto LABEL_5;
    return 0LL;
  }
  if ( (unsigned int)change > 9 )
    return 0LL;
  v8 = 644;
  if ( !_bittest(&v8, change) )
    return 0LL;
LABEL_5:
  p_fOnWirelessDisplay = &this[-1]._fOnWirelessDisplay;
  v27 = &this[-1]._fOnWirelessDisplay;
  if ( this != (BroadcastDVRComponent *)128 )
    (*(void (__fastcall **)(int *, IApplicationView *, __int64, IUnknown *))(*(_QWORD *)p_fOnWirelessDisplay + 8LL))(
      &this[-1]._fOnWirelessDisplay,
      pView,
      change,
      pEventArgs);
  spThis.ptr_ = (BroadcastDVRComponent *)pView;
  if ( pView )
    ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))pView->AddRef)(
      pView,
      pView,
      change,
      pEventArgs);
  v21 = pView;
  v22 = pView;
  if ( pView )
    ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))pView->AddRef)(
      pView,
      pView,
      change,
      pEventArgs);
  v23 = v4;
  v10 = &this[-1]._fOnWirelessDisplay;
  spView.ptr_ = (IApplicationView *)&this[-1]._fOnWirelessDisplay;
  if ( this != (BroadcastDVRComponent *)128 )
    (*(void (__fastcall **)(int *, IApplicationView *, __int64, IUnknown *))(*(_QWORD *)p_fOnWirelessDisplay + 8LL))(
      &this[-1]._fOnWirelessDisplay,
      pView,
      change,
      pEventArgs);
  LODWORD(hWnd) = HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> > >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::IImmersiveWindowMessageNotification::IUnknown::__vftable);
  v29 = 0LL;
  v11 = operator new(0x28uLL, &std::nothrow);
  v12 = v11;
  v13 = 0LL;
  if ( v11 )
  {
    v11[3] = 1;
    *(_QWORD *)v11 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    *((_QWORD *)v12 + 2) = 0LL;
    if ( v12 + 4 != (_DWORD *)&v22 )
    {
      *((_QWORD *)v12 + 2) = pView;
      v21 = 0LL;
      v22 = 0LL;
    }
    v12[6] = v4;
    *((_QWORD *)v12 + 4) = 0LL;
    if ( v12 + 8 != (_DWORD *)&spView )
    {
      *((_QWORD *)v12 + 4) = p_fOnWirelessDisplay;
      v10 = 0LL;
      spView.ptr_ = 0LL;
    }
    *(_QWORD *)v12 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::_vftable_;
    v13 = v12;
  }
  v14 = SHTaskPoolQueueTask(3LL, 2LL, (unsigned int)hWnd);
  if ( v13 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v10 )
  {
    spView.ptr_ = 0LL;
    (*(void (__fastcall **)(int *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v21 )
  {
    v22 = 0LL;
    v21->Release(v21);
  }
  if ( v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE13u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v14);
  if ( pView )
  {
    spThis.ptr_ = 0LL;
    pView->Release(pView);
  }
  if ( p_fOnWirelessDisplay )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(int *))(*(_QWORD *)p_fOnWirelessDisplay + 16LL))(p_fOnWirelessDisplay);
  }
  return (unsigned int)v14;
}
