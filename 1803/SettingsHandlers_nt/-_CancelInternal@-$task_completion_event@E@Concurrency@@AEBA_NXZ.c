/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x18015934C
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x180152A48 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     _lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator() @ 0x180153FEC (_lambda_c388ceb6e21ed47becc1ba6cbfc11075_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x180153C2C (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x18015DCE0 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(_QWORD *a1)
{
  __int64 v2; // rbx
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbp
  __int64 *i; // rbx
  __int64 v10; // r10
  __int128 v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 113LL) )
    return 0;
  v11 = 0LL;
  v12 = 0LL;
  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(v2 + 24);
  EnterCriticalSection(v5);
  if ( !*(_BYTE *)(*a1 + 113LL) )
  {
    *(_BYTE *)(*a1 + 113LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap(&v11, *a1);
    v4 = 1;
  }
  LeaveCriticalSection(v5);
  v8 = *(_QWORD *)(*a1 + 96LL);
  if ( v4 )
  {
    for ( i = (__int64 *)v11; i != *((__int64 **)&v11 + 1); i += 2 )
    {
      v10 = *i;
      if ( v8 )
      {
        LOBYTE(v7) = 1;
      }
      else
      {
        v6 = v10 + 24;
        v7 = 0LL;
      }
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*i + 8LL))(v10, v6, v7);
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy((__int64)&v11);
  return v4;
}
