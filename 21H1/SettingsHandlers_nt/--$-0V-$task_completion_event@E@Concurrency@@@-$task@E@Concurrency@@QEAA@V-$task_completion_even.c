/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800F8B0C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F7C78 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002DF74 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18004F6E4 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180050118 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@@Z @ 0x1800F725C (-push_back@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$sha.c)
 *     ??0?$task_completion_event@E@Concurrency@@QEAA@AEBV01@@Z @ 0x1800F81E4 (--0-$task_completion_event@E@Concurrency@@QEAA@AEBV01@@Z.c)
 *     ??$_IsCallable@V?$task_completion_event@E@Concurrency@@@details@Concurrency@@YA?AU?$integral_constant@_N$0A@@std@@V?$task_completion_event@E@1@ZZ @ 0x1800F91D8 (--$_IsCallable@V-$task_completion_event@E@Concurrency@@@details@Concurrency@@YA-AU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task<unsigned char>::task<unsigned char>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 *a2,
        __int64 *a3)
{
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // r8
  volatile signed __int32 *v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h] BYREF
  __int64 v18[10]; // [rsp+60h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = (volatile signed __int32 *)Concurrency::task_completion_event<unsigned char>::task_completion_event<unsigned char>(
                                    &v16,
                                    a2)[1];
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v18,
    a3);
  v18[2] = a3[2];
  v7 = (volatile signed __int32 *)a3[3];
  if ( v7 )
    _InterlockedExchangeAdd(v7 + 2, 1u);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl((__int64)a1, v8, v18);
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  *((_QWORD *)*a1 + 19) = retaddr;
  v9 = Concurrency::task_completion_event<unsigned char>::task_completion_event<unsigned char>(&v17, a2);
  Concurrency::details::_IsCallable<Concurrency::task_completion_event<unsigned char>>(v9, 0LL);
  v10 = (_RTL_CRITICAL_SECTION *)(*a2 + 24);
  EnterCriticalSection(v10);
  v12 = *a2;
  v13 = (_QWORD *)(*a2 + 96);
  if ( *v13 )
  {
    LOBYTE(v13) = 1;
    LOBYTE(v11) = 1;
    (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, _QWORD *))(*(_QWORD *)*a1 + 8LL))(
      *a1,
      v11,
      v13);
  }
  else if ( *(_BYTE *)(v12 + 112) )
  {
    Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*a1, *(_BYTE *)(v12 + 88));
  }
  else
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::push_back(
      (__int64 *)v12,
      (__int64 *)a1);
  }
  LeaveCriticalSection(v10);
  v14 = (volatile signed __int32 *)a2[1];
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  return a1;
}
