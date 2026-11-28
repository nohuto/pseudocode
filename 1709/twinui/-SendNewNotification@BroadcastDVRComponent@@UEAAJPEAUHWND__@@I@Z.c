/*
 * XREFs of ?SendNewNotification@BroadcastDVRComponent@@UEAAJPEAUHWND__@@I@Z @ 0x1801D1300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800365C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___ @ 0x1801CBE90 (Windows--Internal--ComTaskPool--QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::SendNewNotification(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned int notificationType)
{
  HRESULT v6; // ebx
  unsigned int v7; // edx
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v13)(IUnknown *); // rax
  BroadcastDVRComponent::SendNewNotification::__l14::<lambda_bbdef009ac6d12572d5652df4e291152> options; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+50h] [rbp+8h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  if ( notificationType != 2 )
  {
    v6 = -2147024809;
    v7 = 424;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v6);
    goto LABEL_10;
  }
  options.hWnd = hWnd;
  options.shellNotificationType = ShellNotificationType_AppFocus;
  options.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&options.spThis);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___(
         v9,
         v8,
         this->_dwCallingContext,
         &options);
  if ( options.spThis.ptr_ )
  {
    Release = options.spThis.ptr_->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(options.spThis.ptr_);
    else
      ((void (__fastcall *)(BroadcastDVRComponent *, __int64, __int64))Release)(options.spThis.ptr_, v10, v11);
  }
  if ( v6 < 0 )
  {
    v7 = 432;
    goto LABEL_9;
  }
LABEL_10:
  if ( this )
  {
    v13 = this->Release;
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(this);
    else
      v13(this);
  }
  return (unsigned int)v6;
}
