/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180161360
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18016C548 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800B31AC (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180113B80 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180118474 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ??$_IsCallable@V?$task_completion_event@E@Concurrency@@@details@Concurrency@@YA?AU?$integral_constant@_N$0A@@std@@V?$task_completion_event@E@1@ZZ @ 0x18016178C (--$_IsCallable@V-$task_completion_event@E@Concurrency@@@details@Concurrency@@YA-AU-$integral_con.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180169638 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x18016CCC8 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v14; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+20h]
  pplx::details::_RefCounterBase *v17; // [rsp+A0h] [rbp+38h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  *(_OWORD *)v13 = 0LL;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(v13, v7, v6);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v15, a3);
  v15[2] = a3[2];
  v8 = a3[3];
  if ( v8 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 1u);
  v17 = (pplx::details::_RefCounterBase *)v8;
  if ( !v8 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, v15);
  pplx::cancellation_token::_Clear(&v17);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v14 = 0LL;
  v9 = a2[1];
  v10 = *a2;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v14, v10, v9);
  Concurrency::details::_IsCallable<Concurrency::task_completion_event<unsigned char>>(&v14, 0LL);
  Concurrency::task_completion_event<unsigned char>::_RegisterTask(a2, a1);
  v11 = (std::_Ref_count_base *)a2[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return a1;
}
