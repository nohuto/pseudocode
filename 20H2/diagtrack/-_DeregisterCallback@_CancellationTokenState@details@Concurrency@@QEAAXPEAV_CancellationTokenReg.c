/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180113A94
 * Callers:
 *     ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800F7460 (--1-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@U.c)
 *     wil::details::lambda_call__lambda_8e7df21c40b118725c6db55e3465743e___::_lambda_call__lambda_8e7df21c40b118725c6db55e3465743e___ @ 0x1801128E0 (wil--details--lambda_call__lambda_8e7df21c40b118725c6db55e3465743e___--_lambda_call__lambda_8e7d.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140BF4 (--1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175144 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180175978 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x180056710 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180113CF0 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180130460 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180143468 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // r14
  std::_Mutex_base *v5; // rbx
  struct Concurrency::details::_CancellationTokenRegistration **v6; // rcx
  struct Concurrency::details::_CancellationTokenRegistration **v7; // rax
  struct Concurrency::details::_CancellationTokenRegistration *v8; // rdx
  volatile __int32 *v9; // rsi
  Concurrency::details::platform *v10; // rcx
  int v11; // ebx
  int v12; // eax
  _Mtx_t v13[5]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF
  std::_Mutex_base *v15; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v5 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v15 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  v6 = (struct Concurrency::details::_CancellationTokenRegistration **)*((_QWORD *)this + 13);
  if ( v6 )
  {
    v7 = 0LL;
    while ( v6 )
    {
      v8 = v6[1];
      if ( *v6 == a2 )
      {
        if ( v7 )
          v7[1] = v8;
        else
          *((_QWORD *)this + 13) = v8;
        if ( !v6[1] )
          *((_QWORD *)this + 14) = v7;
        operator delete(v6, (const struct std::nothrow_t *)0x10);
        break;
      }
      v7 = v6;
      v6 = (struct Concurrency::details::_CancellationTokenRegistration **)v6[1];
    }
    v9 = (volatile __int32 *)((char *)a2 + 16);
    _InterlockedExchange((volatile __int32 *)a2 + 4, 2);
    Concurrency::details::_RefCounter::_Release(a2);
    v5 = v15;
  }
  else
  {
    v4 = 1;
    v9 = (volatile __int32 *)((char *)a2 + 16);
  }
  std::_Mutex_base::unlock(v5);
  if ( v4 )
  {
    v14 = 0;
    std::_Atomic_compare_exchange_strong_4(v9, &v14, 1LL, 5LL);
    v11 = v14;
    if ( v14 )
    {
      if ( (v14 <= 0 || v14 >= 4)
        && v11 != Concurrency::details::platform::GetCurrentThreadId(v10)
        && _InterlockedExchange(v9, 2) != 3 )
      {
        std::unique_lock<std::mutex>::unique_lock<std::mutex>(v13, (char *)a2 + 96);
        while ( !*((_BYTE *)a2 + 176) )
        {
          v12 = _Cnd_wait((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 24), v13[0]);
          std::_Check_C_return(v12);
        }
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
      }
    }
  }
}
