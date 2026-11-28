/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180248DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AAF90 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800FFBC0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18012ED80 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x180249558 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // rdx
  std::_Mutex_base *v15; // [rsp+28h] [rbp-31h]
  _QWORD v16[8]; // [rsp+48h] [rbp-11h] BYREF

  v15 = (std::_Mutex_base *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v8 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v8 != 4 )
    {
      v9 = a5[1];
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        v9 = a5[1];
      }
      *(_QWORD *)(a1 + 16) = *a5;
      v10 = *(std::_Ref_count_base **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v9;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      goto LABEL_11;
    }
LABEL_25:
    std::_Mutex_base::unlock(v15);
    return 0;
  }
  if ( v8 == 3 || *(_DWORD *)(a1 + 8) == 4 || *(_DWORD *)(a1 + 8) == 2 && !a2 )
    goto LABEL_25;
LABEL_11:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v11 = 2;
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
  }
  std::_Mutex_base::unlock(v15);
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      if ( *(_QWORD *)(a1 + 440) )
        std::_Func_class<void,>::operator()(a1 + 384);
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    if ( *(int *)(a1 + 312) < 2 )
      *(_DWORD *)(a1 + 312) = 2;
    std::condition_variable::notify_all((std::condition_variable *)(a1 + 136));
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 208));
    if ( *(_QWORD *)(a1 + 112) )
    {
      v16[0] = &std::_Func_impl_no_alloc<_lambda_937d380654d1efba8ca057f4b37016c7_,void,>::`vftable';
      v16[1] = a1;
      v16[7] = v16;
      Concurrency::details::_ScheduleFuncWithAutoInline(v16, 16LL);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v16, v13);
    }
  }
  return 1;
}
