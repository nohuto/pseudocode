/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800B414C
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800B9C44 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___ @ 0x1800B3030 (Concurrency--cancellation_token--register_callback__lambda_c080420080903c962c8bf4da2a88a51e___.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B42B0 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x1800B4360 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800B4380 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800B480C (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B6760 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800B6854 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::SendAsync(
        _QWORD *dwContext,
        __int64 a2,
        Concurrency::cancellation_token *a3,
        _QWORD *a4)
{
  std::_Mutex_base *v8; // r14
  __int64 v9; // rax
  Concurrency::details::_CancellationTokenRegistration **v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-71h] BYREF
  Concurrency::details::_RefCounter *v15; // [rsp+40h] [rbp-61h] BYREF
  std::_Mutex_base *v16; // [rsp+50h] [rbp-51h]
  char v17; // [rsp+58h] [rbp-49h]
  _BYTE v18[152]; // [rsp+60h] [rbp-41h] BYREF
  _QWORD *v19; // [rsp+108h] [rbp+67h] BYREF
  __int64 v20; // [rsp+110h] [rbp+6Fh]
  Concurrency::cancellation_token *v21; // [rsp+118h] [rbp+77h]

  v21 = a3;
  v20 = a2;
  v8 = (std::_Mutex_base *)(dwContext + 16);
  v16 = (std::_Mutex_base *)(dwContext + 16);
  std::_Mutex_base::lock((std::_Mutex_base *)(dwContext + 16));
  v17 = 1;
  if ( *(_QWORD *)a3 )
  {
    if ( dwContext + 38 != (_QWORD *)a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)(dwContext + 38));
      v9 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        v8 = v16;
      }
      dwContext[38] = v9;
    }
    v19 = dwContext;
    v10 = Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___(
            (Concurrency::details::_CancellationTokenState **)dwContext + 38,
            &v15,
            &v19);
    if ( dwContext + 39 != v10 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)(dwContext + 39));
      dwContext[39] = *v10;
      *v10 = 0LL;
    }
    if ( v15 )
      Concurrency::details::_RefCounter::_Release(v15);
  }
  v11 = Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  v14 = 0LL;
  v12 = dwContext[37];
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    v12 = dwContext[37];
    v8 = v16;
  }
  *(_QWORD *)&v14 = dwContext[36];
  *((_QWORD *)&v14 + 1) = v12;
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v14,
    v11);
  if ( !Concurrency::cancellation_token::is_canceled((Concurrency::cancellation_token *)(dwContext + 38)) )
  {
    Microsoft::Diagnostics::HttpRequest::DoSendRequest((DWORD_PTR)dwContext);
    *a4 = 0LL;
  }
  std::_Mutex_base::unlock(v8);
  Concurrency::cancellation_token::_Clear(a3);
  return a2;
}
