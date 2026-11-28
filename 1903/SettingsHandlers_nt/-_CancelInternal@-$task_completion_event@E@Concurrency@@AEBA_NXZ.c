/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x18014342C
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x180141398 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     _lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator() @ 0x18014269C (_lambda_c388ceb6e21ed47becc1ba6cbfc11075_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x1801421F8 (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x180144F64 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(_QWORD *a1)
{
  __int64 v2; // rbx
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // r8
  bool v7; // bp
  __int64 *i; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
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
  v7 = *(_QWORD *)(*a1 + 96LL) != 0LL;
  if ( v4 )
  {
    for ( i = (__int64 *)v11; i != *((__int64 **)&v11 + 1); i += 2 )
    {
      v9 = *i;
      if ( v7 )
      {
        v10 = *a1 + 96LL;
        LOBYTE(v6) = 1;
      }
      else
      {
        v10 = v9 + 24;
        v6 = 0LL;
      }
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*i + 8LL))(v9, v10, v6);
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy((__int64)&v11);
  return v4;
}
