/*
 * XREFs of ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801D19B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800365C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A0D4 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1800B5790 (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x1801CC040 (Windows--Internal--ComTaskPool--QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::SetMicrophoneCaptureState(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned __int8 fBroadcastMode,
        unsigned __int8 fMicrophoneCaptureEnabled)
{
  BroadcastDVRComponent *v8; // rcx
  Windows::Internal::TaskOptions v9; // edx
  Windows::Internal::TaskApartment v10; // ecx
  HRESULT v11; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v13)(IUnknown *); // rax
  BroadcastDVRComponent::SetMicrophoneCaptureState::__l7::<lambda_da11b599279b3208df7a27913fa6f1f7> v15[2]; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+60h] [rbp+8h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  if ( this->_fComponentInitialized && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v8) )
  {
    v15[0].spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)v15);
    v15[0].hWnd = hWnd;
    v15[0].fBroadcastMode = fBroadcastMode;
    v15[0].fMicrophoneCaptureEnabled = fMicrophoneCaptureEnabled;
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___(
            v10,
            v9,
            this->_dwCallingContext,
            v15);
    if ( v15[0].spThis.ptr_ )
    {
      Release = v15[0].spThis.ptr_->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(v15[0].spThis.ptr_);
      else
        Release(v15[0].spThis.ptr_);
    }
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x144u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v11);
  }
  else
  {
    v11 = 0;
  }
  v13 = this->Release;
  if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(this);
  else
    v13(this);
  return (unsigned int)v11;
}
