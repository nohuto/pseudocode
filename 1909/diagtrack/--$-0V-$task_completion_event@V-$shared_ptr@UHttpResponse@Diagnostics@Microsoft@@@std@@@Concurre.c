/*
 * XREFs of ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1801FDAA0
 * Callers:
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1801FE02C (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800566D4 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801FCFB0 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z @ 0x1801FDC6C (--$_Assign_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterato.c)
 *     ?_CreateImpl@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180200274 (-_CreateImpl@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAX.c)
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x180200644 (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 *v6; // rdx
  __int64 v7; // rcx
  void **v8; // rdx
  char v9; // bl
  void *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  __int128 v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  void *v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  _BYTE v20[8]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  Concurrency::details::_RefCounter *v23; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = *(volatile signed __int32 **)(a3 + 24);
  if ( v6 )
    _InterlockedIncrement(v6 + 2);
  v23 = (Concurrency::details::_RefCounter *)v6;
  v15 = 0LL;
  v7 = *(_QWORD *)(a3 + 8);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v7 = *(_QWORD *)(a3 + 8);
  }
  *(_QWORD *)&v15 = *(_QWORD *)a3;
  *((_QWORD *)&v15 + 1) = v7;
  v16 = *(_QWORD *)(a3 + 16);
  if ( !v6 )
    v6 = (volatile signed __int32 *)2;
  Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CreateImpl(a1, v6, &v15);
  Concurrency::cancellation_token::_Clear(&v23);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v8 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)v20,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v9 = 1;
    v10 = *v8;
  }
  else
  {
    v10 = retaddr;
    v18 = 0LL;
    v19 = 0LL;
    v17 = retaddr;
    v8 = &v17;
    v9 = 2;
  }
  v11 = *a1;
  *(_QWORD *)(v11 + 320) = v10;
  v12 = v8 + 1;
  if ( (_QWORD *)(v11 + 328) != v12 )
    std::vector<void *>::_Assign_range<void * *>(v11 + 328, *v12, v12[1]);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v18);
  }
  if ( (v9 & 1) != 0 )
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v21);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_RegisterTask(a2, a1);
  v13 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a1;
}
