/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x180096684
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_cea3e293a7b3504e151d4a8fe947c1a3__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180094F60 (wistd--_Func_impl_wistd--_Callable_obj__lambda_cea3e293a7b3504e151d4a8fe947c1a3__0__ea_180094F60.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x180096814 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x180095D40 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800960DC (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009656C (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ??$?0$$V@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180096984 (--$-0$$V@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x180096A1C (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x180096A44 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IEBAXXZ @ 0x180096E64 (-InternalAddRef@-$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096F70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRe.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(
        CPlayToReceiverManager *this,
        wistd::integral_constant<char,0> a2)
{
  bool v3; // bp
  HRESULT v4; // esi
  unsigned int v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  IUnknown **v7; // r8
  wistd::integral_constant<char,0> v8; // dl
  bool v9; // r8
  void (*Release)(void); // rax
  unsigned int (__fastcall *v11)(IUnknown *); // rax
  unsigned int v12; // edi
  HRESULT v14; // eax
  unsigned int (__fastcall *v15)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<CPlayToReceiverManager> v16; // [rsp+20h] [rbp-178h] BYREF
  Microsoft::WRL::ComPtr<CPlayToReceiverManager> spThis; // [rsp+28h] [rbp-170h] BYREF
  PlayToReceiverManagerTelemetry::OnShellRunningActivity activity; // [rsp+30h] [rbp-168h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v3 = 0;
  v4 = 0;
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::OnShellRunningActivity(&activity, a2);
  if ( _InterlockedCompareExchange(&this->_fRunning, 1, 0) )
  {
LABEL_9:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(&activity, v3, v4);
    v12 = 0;
    goto LABEL_10;
  }
  v3 = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(&spThis);
  v16.ptr_ = this;
  Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(&v16);
  v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___(
         v6,
         v5,
         v7,
         (CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *)&v16);
  if ( v16.ptr_ )
  {
    Release = (void (*)(void))v16.ptr_->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(v16.ptr_);
    else
      Release();
  }
  if ( v4 >= 0 || (v14 = CPlayToReceiverManager::_Run(this, v8, v9), v12 = v14, v14 >= 0) )
  {
    if ( this )
    {
      v11 = this->Release;
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(this);
      else
        v11(this);
    }
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x127u,
    "shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    v14);
  if ( this )
  {
    v15 = this->Release;
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(this);
    else
      v15(this);
  }
LABEL_10:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity(&activity);
  return v12;
}
