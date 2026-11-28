/*
 * XREFs of ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x18014148C
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x180141398 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800B5F04 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

char __fastcall Concurrency::task_completion_event<unsigned char>::_StoreException<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 *a1,
        __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v10; // rcx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(*a1 + 24);
  EnterCriticalSection(v3);
  v5 = *a1;
  if ( *(_BYTE *)(*a1 + 112) || *(_BYTE *)(v5 + 113) || *(_QWORD *)(v5 + 96) )
  {
    LeaveCriticalSection(v3);
    v10 = (std::_Ref_count_base *)a2[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return 0;
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v11,
      a2);
    v6 = *a1;
    v7 = *(std::_Ref_count_base **)(*a1 + 104);
    *(_QWORD *)(v6 + 104) = v11[1];
    *(_QWORD *)(v6 + 96) = v11[0];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    LeaveCriticalSection(v3);
    v8 = (std::_Ref_count_base *)a2[1];
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    return 1;
  }
}
