/*
 * XREFs of ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x1800F7DD0
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F9428 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18004D198 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::details::_JoinAllTokens_Add(
        Concurrency::details *this,
        const struct pplx::cancellation_token_source *a2,
        struct pplx::details::_CancellationTokenState *a3)
{
  __int64 v4; // r14
  volatile signed __int32 *v5; // rsi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  if ( a2 != (const struct pplx::cancellation_token_source *)2 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 1u);
    v4 = *(_QWORD *)this;
    v5 = (volatile signed __int32 *)(*(_QWORD *)this + 8LL);
    if ( *(_QWORD *)this )
      _InterlockedExchangeAdd(v5, 1u);
    v6 = (volatile signed __int32 *)operator new(0x30uLL);
    v7 = v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v6 + 2, 1);
      *(_QWORD *)v6 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v6 + 4, 3);
      *((_QWORD *)v6 + 4) = 0LL;
      *(_QWORD *)v6 = &pplx::details::_CancellationTokenCallback<_lambda_9e97c7f183c14d5d1fd709d10b418904_>::`vftable';
      if ( v4 )
        _InterlockedExchangeAdd(v5, 1u);
      *((_QWORD *)v6 + 5) = v4;
    }
    else
    {
      v7 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(
      a2,
      (struct pplx::details::_CancellationTokenRegistration *)v7);
    if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    if ( v4 && _InterlockedExchangeAdd(v5, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(const struct pplx::cancellation_token_source *))(*(_QWORD *)a2 + 8LL))(a2);
  }
}
