/*
 * XREFs of ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180070E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::ApplicationChanged(
        BroadcastDVRComponent *this,
        IImmersiveApplication *pChangedApplication,
        __int64 changes,
        HWND__ *hWnd)
{
  int v4; // r13d
  bool *p_fInBroadcastMode; // rbx
  IImmersiveApplication *v9; // r15
  bool *v10; // r14
  unsigned int v11; // r12d
  _DWORD *v12; // rax
  _DWORD *v13; // rdi
  _DWORD *v14; // rbp
  HRESULT v15; // edi
  IImmersiveApplication *v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+48h] [rbp-40h]
  bool *v18; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v4 = changes;
  if ( !LOBYTE(this->_knownProcesses._Myfirst) || (((_DWORD)changes - 6) & 0xFFFFFFFD) != 0 )
    return 0LL;
  if ( pChangedApplication )
    ((void (__fastcall *)(IImmersiveApplication *, IImmersiveApplication *, __int64, HWND__ *))pChangedApplication->AddRef)(
      pChangedApplication,
      pChangedApplication,
      changes,
      hWnd);
  p_fInBroadcastMode = &this[-1]._fInBroadcastMode;
  if ( this != (BroadcastDVRComponent *)120 )
    (*(void (__fastcall **)(bool *, IImmersiveApplication *, __int64, HWND__ *))(*(_QWORD *)p_fInBroadcastMode + 8LL))(
      &this[-1]._fInBroadcastMode,
      pChangedApplication,
      changes,
      hWnd);
  v9 = pChangedApplication;
  v16 = pChangedApplication;
  if ( pChangedApplication )
    ((void (__fastcall *)(IImmersiveApplication *, IImmersiveApplication *, __int64, HWND__ *))pChangedApplication->AddRef)(
      pChangedApplication,
      pChangedApplication,
      changes,
      hWnd);
  v17 = v4;
  v10 = &this[-1]._fInBroadcastMode;
  v18 = &this[-1]._fInBroadcastMode;
  if ( this != (BroadcastDVRComponent *)120 )
    (*(void (__fastcall **)(bool *, IImmersiveApplication *, __int64, HWND__ *))(*(_QWORD *)p_fInBroadcastMode + 8LL))(
      &this[-1]._fInBroadcastMode,
      pChangedApplication,
      changes,
      hWnd);
  v11 = HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase> > >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>::IImmersiveSessionIdleNotification::IUnknown::__vftable);
  v12 = operator new(0x28uLL, &std::nothrow);
  v13 = v12;
  v14 = 0LL;
  if ( v12 )
  {
    v12[3] = 1;
    *(_QWORD *)v12 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    *((_QWORD *)v13 + 2) = 0LL;
    if ( v13 + 4 != (_DWORD *)&v16 )
    {
      *((_QWORD *)v13 + 2) = pChangedApplication;
      v9 = 0LL;
    }
    v13[6] = v4;
    *((_QWORD *)v13 + 4) = 0LL;
    if ( v13 + 8 != (_DWORD *)&v18 )
    {
      *((_QWORD *)v13 + 4) = p_fInBroadcastMode;
      v10 = 0LL;
    }
    *(_QWORD *)v13 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::_vftable_;
    v14 = v13;
  }
  v15 = SHTaskPoolQueueTask(3LL, 2LL, v11);
  if ( v14 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( v10 )
    (*(void (__fastcall **)(bool *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v9 )
    v9->Release(v9);
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x819u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v15);
  if ( p_fInBroadcastMode )
    (*(void (__fastcall **)(bool *))(*(_QWORD *)p_fInBroadcastMode + 16LL))(p_fInBroadcastMode);
  if ( pChangedApplication )
    pChangedApplication->Release(pChangedApplication);
  return (unsigned int)v15;
}
