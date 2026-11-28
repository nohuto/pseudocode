/*
 * XREFs of ?OnAddRemoveGame@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EI@Z @ 0x18010EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalAddRef@?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ @ 0x180056DE8 (-InternalAddRef@-$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a6683c03c40440df768549b1062d1e38___ @ 0x180107FFC (Windows--Internal--ComTaskPool--QueueTask__lambda_a6683c03c40440df768549b1062d1e38___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::OnAddRemoveGame(
        BroadcastDVRComponent *this,
        HWND a2,
        char a3,
        unsigned int a4)
{
  unsigned int v8; // esi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile int *v13; // rdx
  __int64 v14; // r8
  __int64 (__fastcall *v15)(__int64, volatile int *); // rax
  __int64 (__fastcall *v16)(__int64, volatile int *); // rax
  HWND v18; // [rsp+28h] [rbp-30h] BYREF
  char v19; // [rsp+30h] [rbp-28h]
  unsigned int v20; // [rsp+34h] [rbp-24h]
  BroadcastDVRComponent *v21; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BroadcastDVRComponent *v23; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  v23 = this;
  Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef((__int64 *)&v23);
  if ( a3 )
  {
    if ( a4 >= 0x21 )
    {
      v9 = -2147024809;
      v10 = 402LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_14;
    }
    v8 = a4;
    if ( a4 - 5 > 3 && a4 - 24 > 3 )
    {
      v9 = -2147024809;
      v10 = 404LL;
      goto LABEL_13;
    }
  }
  v18 = a2;
  v19 = a3;
  v20 = v8;
  v21 = this;
  Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef((__int64 *)&v21);
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_a6683c03c40440df768549b1062d1e38___(
         v12,
         v11,
         *((_DWORD *)this + 65),
         (__int64)&v18);
  if ( v21 )
  {
    v15 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v21 + 16LL);
    if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
        (__int64)v21,
        v13);
    else
      ((void (__fastcall *)(BroadcastDVRComponent *, volatile int *, __int64))v15)(v21, v13, v14);
  }
  if ( v9 < 0 )
  {
    v10 = 412LL;
    goto LABEL_13;
  }
LABEL_14:
  if ( this )
  {
    v16 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
    if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
        (__int64)this,
        v13);
    else
      ((void (__fastcall *)(BroadcastDVRComponent *))v16)(this);
  }
  return (unsigned int)v9;
}
