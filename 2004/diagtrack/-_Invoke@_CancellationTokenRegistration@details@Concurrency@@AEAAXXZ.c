/*
 * XREFs of ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x18013A96C
 * Callers:
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18013A844 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x180175A98 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18012ED80 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18014ABD0 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenRegistration::_Invoke(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  __int64 CurrentThreadId; // rbx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  CurrentThreadId = (unsigned int)Concurrency::details::platform::GetCurrentThreadId(this);
  v3 = 0;
  std::_Atomic_compare_exchange_strong_4((char *)this + 16, &v3, CurrentThreadId, 5LL);
  if ( !v3 )
  {
    (*(void (__fastcall **)(Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)this + 16LL))(this);
    v3 = CurrentThreadId;
    std::_Atomic_compare_exchange_strong_4((char *)this + 16, &v3, 3LL, 5LL);
    if ( v3 == 2 )
    {
      std::_Mutex_base::lock((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
      *((_BYTE *)this + 176) = 1;
      std::_Mutex_base::unlock((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
      std::condition_variable::notify_all((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
    }
  }
  Concurrency::details::_RefCounter::_Release(this);
}
