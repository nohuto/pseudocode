/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_ac8024ec21dc734a2da8115004966dfb__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180018840 (wistd--_Func_impl_wistd--_Callable_obj__lambda_ac8024ec21dc734a2da8115004966dfb__0__wistd--detai.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800188D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd--detai.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180032C50 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x180061DB8 (_lambda_fba2e14afd86855acf81afe677e327a4_--__lambda_fba2e14afd86855acf81afe677e327a4_.c)
 *     ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180096D34 (--1-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180123C40 (-InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801276E0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1801802FC (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     CreationThreadDispatcher::RunSync__lambda_a66abbdcff9acb8fbd7b0e8c97041676___ @ 0x180187E6C (CreationThreadDispatcher--RunSync__lambda_a66abbdcff9acb8fbd7b0e8c97041676___.c)
 *     ??1CProjectionManager@@UEAA@XZ @ 0x1802D4934 (--1CProjectionManager@@UEAA@XZ.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1802D50D0 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_::Run @ 0x1802D6210 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802D8958 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1802EE9C0 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803333AC (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 *     ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z @ 0x180334A94 (-s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002DF50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release();
    else
      return v4();
  }
  return result;
}
