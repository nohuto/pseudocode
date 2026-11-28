/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x18006E284
 * Callers:
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006CC44 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$MethodToTpCallbackAdapterInternal@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@$1?OnTimerExpire@1234@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimedCancellationTokenUsage@TimedCancellationTokenSource@23@@Z @ 0x180080DDC (--$MethodToTpCallbackAdapterInternal@VTimedCancellationTokenUsage@TimedCancellationTokenSource@D.c)
 *     Concurrency::details::_CancellationTokenCallback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___::_Exec @ 0x1800831F0 (Concurrency--details--_CancellationTokenCallback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___--_E.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x18006BFE0 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18006E148 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x18006EB7C (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_CancellationTokenState::_Cancel(
        Concurrency::details::_CancellationTokenState *this)
{
  int v2; // eax
  __int64 v3; // rdi
  int v4; // eax
  __int128 v5; // [rsp+38h] [rbp-20h] BYREF
  signed __int32 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)this + 4, &v6, 1, 5, 5);
  if ( !v6 )
  {
    v5 = 0LL;
    v2 = _Mtx_lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    if ( v2 )
      std::_Throw_C_error(v2);
    v3 = *((_QWORD *)this + 13);
    *(_QWORD *)&v5 = v3;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)&v5 + 1) = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    v4 = _Mtx_unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    if ( v4 )
      std::_Throw_C_error(v4);
    while ( v3 )
    {
      Concurrency::details::_CancellationTokenRegistration::_Invoke(*(Concurrency::details::_CancellationTokenRegistration **)v3);
      v3 = *(_QWORD *)(v3 + 8);
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)&v5);
  }
}
