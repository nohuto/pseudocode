/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x1800F9710
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@0@Z @ 0x1800F9400 (-_Destroy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Destroy(
        __int64 a1)
{
  _QWORD *i; // rbx
  __int64 v3; // rdx
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx

  for ( i = *(_QWORD **)(a1 + 16); i != *(_QWORD **)(a1 + 24); i += 2 )
  {
    v3 = *i + 24LL;
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*i + 8LL))(
      *i,
      v3,
      0LL,
      0LL,
      *i + 24LL);
  }
  v4 = *(volatile signed __int32 **)(a1 + 120);
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Destroy(
      v5,
      v6,
      *(_QWORD *)(a1 + 24));
    operator delete(*(void **)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
