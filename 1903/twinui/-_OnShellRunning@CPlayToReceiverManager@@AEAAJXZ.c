/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1800896F8
 * Callers:
 *     wistd::__function::__func__lambda_cea3e293a7b3504e151d4a8fe947c1a3__void___cdecl(void)_::operator() @ 0x180049E80 (wistd--__function--__func__lambda_cea3e293a7b3504e151d4a8fe947c1a3__void___cdecl(void)_--operato.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008B12C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x180045870 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x180066588 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x18006674C (-StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800891BC (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x1800894F8 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x18008DB54 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AA440 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this, const char *a2, bool a3)
{
  bool v4; // bp
  HRESULT v5; // esi
  unsigned int v6; // edi
  unsigned int v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  IUnknown **v10; // r8
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v12; // [rsp+20h] [rbp-168h] BYREF
  Microsoft::WRL::ComPtr<CPlayToReceiverManager> spThis; // [rsp+28h] [rbp-160h] BYREF
  PlayToReceiverManagerTelemetry::OnShellRunningActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    a2,
    a3);
  activity.__vftable = (PlayToReceiverManagerTelemetry::OnShellRunningActivity_vtbl *)PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity(&activity);
  if ( _InterlockedCompareExchange(&this->_fRunning, 1, 0) )
  {
LABEL_2:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(&activity, v4, v5);
    v6 = 0;
    goto LABEL_3;
  }
  v4 = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v12.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
  v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___(
         v9,
         v8,
         v10,
         (CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *)&v12);
  if ( v12.ptr_ )
    v12.ptr_->Release(v12.ptr_);
  if ( v5 >= 0 || (v11 = CPlayToReceiverManager::_Run(this), v6 = v11, v11 >= 0) )
  {
    if ( this )
      this->Release(this);
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x127u,
    "shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    v11);
  if ( this )
    this->Release(this);
LABEL_3:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity(&activity);
  return v6;
}
