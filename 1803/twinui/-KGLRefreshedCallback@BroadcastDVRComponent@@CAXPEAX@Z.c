/*
 * XREFs of ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x18010EA10
 * Callers:
 *     <none>
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ @ 0x180056DE8 (-InternalAddRef@-$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694_____lambda_b0bba9217c60fc9f1eb04f96e77e4694___ @ 0x18010777C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0bba9217c60f.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::KGLRefreshedCallback(_DWORD *a1)
{
  unsigned int v2; // esi
  struct Windows::Internal::IComPoolTask **v3; // rax
  struct Windows::Internal::IComPoolTask *v4; // rdi
  __int64 v5; // rcx
  volatile int *v6; // rdx
  void (*v7)(void); // rax
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp+18h] BYREF
  struct Windows::Internal::IComPoolTask *v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = a1;
  Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef((__int64 *)&v11);
  v9 = (__int64)a1;
  Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef(&v9);
  v2 = a1[65];
  v3 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694_____lambda_b0bba9217c60fc9f1eb04f96e77e4694___(
                                                    &v10,
                                                    &v9);
  v4 = *v3;
  v12 = *v3;
  *v3 = 0LL;
  v5 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Windows::Internal::ComTaskPool::RunTask(3u, 2u, v2, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v12);
  if ( v9 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
        v9,
        v6);
    else
      v7();
  }
  v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)a1 + 16LL);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
      (__int64)a1,
      v6);
  else
    ((void (__fastcall *)(_DWORD *))v8)(a1);
}
