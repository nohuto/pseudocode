/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1801802FC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1840c200dfd7b60af12e62cad5522aff___::Run @ 0x180181E80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1840c200dfd7b60af12e62cad5522aff___--Run.c)
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180018A50 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002C1D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18002C1D0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002DF50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df_____lambda_a9642bfec57c29936a8d6d3e8ef679df___ @ 0x180180048 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df_.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 *CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df_____lambda_a9642bfec57c29936a8d6d3e8ef679df; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  char v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v17; // [rsp+50h] [rbp+20h] BYREF
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+68h] [rbp+38h] BYREF

  v17 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(a1 + 48), &v17);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v14 = 0LL;
    if ( &v14 != (__int64 *)a2 )
    {
      v5 = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
      v14 = v5;
    }
    v15 = *(_BYTE *)(a2 + 8);
    CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df_____lambda_a9642bfec57c29936a8d6d3e8ef679df = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df_____lambda_a9642bfec57c29936a8d6d3e8ef679df___(&v18, &v14);
    v8 = *CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df_____lambda_a9642bfec57c29936a8d6d3e8ef679df;
    *CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df_____lambda_a9642bfec57c29936a8d6d3e8ef679df = 0LL;
    v9 = v18;
    v19 = v8;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(
        v9,
        v7);
    }
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(
        v14,
        v7);
    if ( v8 )
    {
      v12 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 24LL))(v17, v8);
      v4 = v12;
      if ( v12 >= 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v19);
        goto LABEL_15;
      }
      v11 = (unsigned int)v12;
      v10 = 80LL;
    }
    else
    {
      v4 = -2147024882;
      v10 = 79LL;
      v11 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"internal\\onecoreuapshell\\inc\\CreationThreadDispatcher.h",
      (const char *)v11);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    72LL,
    (__int64)"internal\\onecoreuapshell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v4;
}
