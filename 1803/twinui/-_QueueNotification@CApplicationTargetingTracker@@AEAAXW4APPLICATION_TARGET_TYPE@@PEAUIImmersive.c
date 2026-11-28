/*
 * XREFs of ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800176C8
 * Callers:
 *     ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022A80 (-HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplication.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180093E08 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x1800D038C (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5_____lambda_d89ffc1e22105df56045391b8afdf9f5___ @ 0x180017848 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___--CTaskW.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001B830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18001B830.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationTargetingTracker::_QueueNotification(_DWORD *a1, int a2, _DWORD *a3)
{
  __int64 v6; // rbx
  unsigned int v7; // edi
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  void (__fastcall *v11)(_DWORD *, __int64, __int64); // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 (__fastcall *v14)(_DWORD *); // rax
  _DWORD *v16; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v17; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v18; // [rsp+40h] [rbp-10h] BYREF
  int v19; // [rsp+48h] [rbp-8h]
  _DWORD *v20; // [rsp+70h] [rbp+20h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v20 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
  v20 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
  v16 = a1;
  v17 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v18 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v6 = 0LL;
  v19 = a2;
  v7 = a1[40];
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5_____lambda_d89ffc1e22105df56045391b8afdf9f5___(
           v8,
           &v16);
  v21 = v6;
  Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v7);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  if ( v17 )
  {
    v11 = *(void (__fastcall **)(_DWORD *, __int64, __int64))(*(_QWORD *)v17 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::Release(
        v17,
        v9,
        v10);
    else
      v11(v17, v9, v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  v14 = *(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL);
  if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::Release )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::Release(
             a1,
             v12,
             v13);
  else
    return v14(a1);
}
