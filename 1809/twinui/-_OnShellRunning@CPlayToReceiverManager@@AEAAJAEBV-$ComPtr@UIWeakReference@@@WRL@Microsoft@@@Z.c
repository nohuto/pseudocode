/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800AC454
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800814D4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_80ec8c40286ee82205e16a8d0ef0c51c__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800AC3F0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_80ec8c40286ee82205e16a8d0ef0c51c__0__ea_1800AC3F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004B968 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x18004D308 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x18004D588 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004D628 (-EnsureWatchingCurrentThread@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04.c)
 *     ?Provider@PlayToReceiverManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18004D648 (-Provider@PlayToReceiverManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004D724 (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x18004E030 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008CE04 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2cb57829a375a6b4e9250fedef342244___ @ 0x1800AC134 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_2cb57829a375a6b4e9250fedef342244___.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800F25C0 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this, __int64 *a2)
{
  char v4; // r14
  int v5; // esi
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  const GUID *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h]
  char pData[32]; // [rsp+190h] [rbp+90h] BYREF
  DWORD *v27; // [rsp+1B0h] [rbp+B0h]
  int v28; // [rsp+1B8h] [rbp+B8h]
  int v29; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = 0;
  v5 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"OnShellRunningActivity");
  v24[0] = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v24);
  v7 = PlayToReceiverManagerLogging::Provider(v6);
  v8 = v7;
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v29 = 0;
    v22 = CurrentThreadId;
    v27 = &v22;
    v28 = 4;
    v10 = v25;
    if ( !*(_BYTE *)(v25 + 4) || _TlgGuidIsZero((const struct _GUID *)(v25 + 24)) )
      v11 = 0LL;
    TlgWrite(v8, &unk_1804F2E4E, (LPCGUID)(v10 + 8), v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v24);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 18, 1, 0) )
    goto LABEL_16;
  v4 = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  v23[0] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v23);
  v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2cb57829a375a6b4e9250fedef342244___(
         v13,
         v12,
         v14,
         v23);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v23);
  if ( v5 >= 0 )
    goto LABEL_16;
  v15 = *a2;
  v21 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
         v15,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v21) < 0
    || !v21
    || (v16 = CPlayToReceiverManager::_Run(this), v17 = v16, v16 >= 0) )
  {
    v19 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
LABEL_16:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v24,
      v4,
      v5);
    v17 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    (const char *)(unsigned int)v16);
  v18 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_17:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v24);
  return v17;
}
