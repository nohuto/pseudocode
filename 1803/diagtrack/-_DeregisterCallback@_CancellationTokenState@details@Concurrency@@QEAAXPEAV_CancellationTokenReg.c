/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800662BC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_8e7df21c40b118725c6db55e3465743e___::_ScopeExitFn__lambda_8e7df21c40b118725c6db55e3465743e___ @ 0x18006299C (wil--details--ScopeExitFn__lambda_8e7df21c40b118725c6db55e3465743e___--_ScopeExitFn__lambda_8e7d.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800CD7A8 (--1-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@U.c)
 *     ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CD87C (--1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18005BFFC (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18005CA68 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // r14
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  int v11; // eax
  Concurrency::details::platform *v12; // rcx
  signed __int32 v13; // ebx
  int v14; // eax
  int v15; // eax
  _Mtx_t v16; // [rsp+38h] [rbp-30h] BYREF
  char v17; // [rsp+40h] [rbp-28h]
  signed __int32 v18; // [rsp+70h] [rbp+8h] BYREF
  _Mtx_t v19; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v19 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v6 = _Mtx_lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (_QWORD *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v9 = v7[1];
      if ( (struct Concurrency::details::_CancellationTokenRegistration *)*v7 == a2 )
        break;
      v8 = v7;
      v7 = (_QWORD *)v7[1];
      if ( !v9 )
        goto LABEL_14;
    }
    if ( v8 )
      v8[1] = v9;
    else
      *((_QWORD *)this + 13) = v9;
    if ( !v7[1] )
      *((_QWORD *)this + 14) = v8;
    operator delete(v7);
LABEL_14:
    v10 = (volatile signed __int32 *)((char *)a2 + 16);
    _InterlockedExchange((volatile __int32 *)a2 + 4, 2);
    Concurrency::details::_RefCounter::_Release(a2);
    v5 = v19;
  }
  else
  {
    v4 = 1;
    v10 = (volatile signed __int32 *)((char *)a2 + 16);
  }
  v11 = _Mtx_unlock(v5);
  if ( v11 )
    std::_Throw_C_error(v11);
  if ( v4 )
  {
    v18 = 0;
    std::_Atomic_compare_exchange_strong_4(v10, &v18, 1, 5, 5);
    v13 = v18;
    if ( v18 )
    {
      if ( (v18 <= 0 || v18 >= 4)
        && v13 != Concurrency::details::platform::GetCurrentThreadId(v12)
        && _InterlockedExchange(v10, 2) != 3 )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v16,
          (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
        while ( !*((_BYTE *)a2 + 176) )
        {
          v14 = _Cnd_wait((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 24), v16);
          if ( v14 )
            std::_Throw_C_error(v14);
        }
        if ( v17 )
        {
          v15 = _Mtx_unlock(v16);
          if ( v15 )
            std::_Throw_C_error(v15);
        }
      }
    }
  }
}
