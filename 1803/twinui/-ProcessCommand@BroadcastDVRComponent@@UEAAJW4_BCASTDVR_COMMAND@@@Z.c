/*
 * XREFs of ?ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z @ 0x180110480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalAddRef@?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ @ 0x180056DE8 (-InternalAddRef@-$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___ @ 0x18010808C (Windows--Internal--ComTaskPool--QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E870 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x18010E984 (-IsWindowsServer@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::ProcessCommand(__int64 a1, int a2)
{
  __int64 v4; // rbx
  volatile int *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 (__fastcall *v10)(__int64, volatile int *); // rax
  __int64 (__fastcall *v11)(__int64, volatile int *); // rax
  int v13; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1 - 8;
  v16 = a1 - 8;
  Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef(&v16);
  if ( *(_BYTE *)(a1 + 448) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v6) )
  {
    v13 = a2;
    v14[0] = v4;
    Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef(v14);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___(
           v8,
           v7,
           *(_DWORD *)(a1 + 252),
           &v13);
    if ( v14[0] )
    {
      v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v14[0] + 16LL);
      if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
          v14[0],
          v5);
      else
        v10(v14[0], v5);
    }
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        612LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v9);
  }
  else
  {
    v9 = 0;
  }
  if ( v4 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
        v4,
        v5);
    else
      ((void (__fastcall *)(__int64))v11)(v4);
  }
  return (unsigned int)v9;
}
