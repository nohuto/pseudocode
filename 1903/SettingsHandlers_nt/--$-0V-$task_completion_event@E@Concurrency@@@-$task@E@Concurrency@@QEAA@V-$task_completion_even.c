/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180141260
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180143E8C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800CC29C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800D63A4 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800D63CC (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800D7268 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ??$_IsCallable@V?$task_completion_event@E@Concurrency@@@details@Concurrency@@YA?AU?$integral_constant@_N$0A@@std@@V?$task_completion_event@E@1@ZZ @ 0x18014145C (--$_IsCallable@V-$task_completion_event@E@Concurrency@@@details@Concurrency@@YA-AU-$integral_con.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x180144600 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 *scheduler; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v14[2]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  pplx::details::_RefCounterBase *v18; // [rsp+A0h] [rbp+40h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  *(_OWORD *)v14 = 0LL;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(v14, v7, v6);
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  v8 = a3[3];
  if ( v8 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 1u);
  v18 = (pplx::details::_RefCounterBase *)v8;
  scheduler = Concurrency::task_options::get_scheduler(a3, v16);
  if ( !v8 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, scheduler);
  pplx::cancellation_token::_Clear(&v18);
  *(_QWORD *)(*a1 + 152) = retaddr;
  v15 = 0LL;
  v10 = a2[1];
  v11 = *a2;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v15, v11, v10);
  Concurrency::details::_IsCallable<Concurrency::task_completion_event<unsigned char>>(&v15, 0LL);
  Concurrency::task_completion_event<unsigned char>::_RegisterTask(a2, a1);
  v12 = (std::_Ref_count_base *)a2[1];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return a1;
}
