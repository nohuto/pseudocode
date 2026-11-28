/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1800544C0
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008968C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_cea3e293a7b3504e151d4a8fe947c1a3__void___cdecl(void)_::operator() @ 0x18009DC60 (wistd--__function--__func__lambda_cea3e293a7b3504e151d4a8fe947c1a3__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x1800532C8 (-StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x1800535FC (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053C48 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x180053F9C (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x18005B494 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x180099B88 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800B3CE4 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this)
{
  char v2; // bp
  int v3; // esi
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  int v10[2]; // [rsp+20h] [rbp-168h] BYREF
  CPlayToReceiverManager *v11; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = 0;
  v3 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v12);
  v12[0] = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v12);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 18, 1, 0) )
  {
LABEL_2:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v12,
      v2,
      v3);
    v4 = 0;
    goto LABEL_3;
  }
  v2 = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  v11 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
  *(_QWORD *)v10 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v10);
  v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___(v7, v6, v8, v10);
  if ( *(_QWORD *)v10 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
  if ( v3 >= 0 || (v9 = CPlayToReceiverManager::_Run(this), v4 = v9, v9 >= 0) )
  {
    if ( this )
      (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)this + 16LL))(this);
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x127,
    (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    (const char *)(unsigned int)v9);
  if ( this )
    (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)this + 16LL))(this);
LABEL_3:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v12);
  return v4;
}
