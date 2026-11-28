/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801FF524
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x18002846C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180014980 (--0-$shared_any_t@V-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$r.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x180027D9C (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800566D4 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800575C0 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800733D0 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___ @ 0x1801FDF78 (std--call_once__lambda_0e64988457575224279dcb6d61e61bdd___.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1801FE02C (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FECE0 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 *__fastcall Microsoft::Diagnostics::HttpRequest::SendAsync(
        DWORD_PTR dwContext,
        __int64 *a2,
        Concurrency::details::_RefCounter **a3,
        _QWORD *a4)
{
  Concurrency::details::_RefCounter *v8; // rbx
  __int64 v9; // rcx
  Concurrency::details::_RefCounter *v10; // rax
  Concurrency::details::_RefCounter **v11; // rax
  __int128 *v12; // rax
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int128 v18; // [rsp+28h] [rbp-A1h] BYREF
  Concurrency::details::_RefCounter *v19; // [rsp+38h] [rbp-91h] BYREF
  DWORD_PTR v20; // [rsp+40h] [rbp-89h] BYREF
  Concurrency::details::_RefCounter *v21; // [rsp+48h] [rbp-81h] BYREF
  _Mtx_t v22; // [rsp+50h] [rbp-79h] BYREF
  char v23; // [rsp+58h] [rbp-71h]
  __int128 v24; // [rsp+60h] [rbp-69h] BYREF
  __int64 v25; // [rsp+70h] [rbp-59h]
  __int64 v26; // [rsp+78h] [rbp-51h]
  _BYTE v27[24]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v28; // [rsp+98h] [rbp-31h]
  __int128 v29; // [rsp+A0h] [rbp-29h]
  __int64 v30; // [rsp+B0h] [rbp-19h]
  __int16 v31; // [rsp+B8h] [rbp-11h]
  __int64 v32; // [rsp+C0h] [rbp-9h]
  __int128 *v33; // [rsp+C8h] [rbp-1h]
  _QWORD v34[9]; // [rsp+D8h] [rbp+Fh] BYREF
  char v35; // [rsp+130h] [rbp+67h] BYREF
  __int64 *v36; // [rsp+138h] [rbp+6Fh]
  Concurrency::details::_RefCounter **v37; // [rsp+140h] [rbp+77h]

  v37 = a3;
  v36 = a2;
  v32 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (struct _Mtx_internal_imp_t *)(dwContext + 144));
  v19 = 0LL;
  v8 = *a3;
  Concurrency::cancellation_token::_Clear(&v19);
  if ( v8 )
  {
    if ( (Concurrency::details::_RefCounter **)(dwContext + 320) != a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)(dwContext + 320));
      v10 = *a3;
      if ( *a3 )
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      *(_QWORD *)(dwContext + 320) = v10;
    }
    v20 = dwContext;
    v11 = Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___(
            (Concurrency::details::_CancellationTokenState **)(dwContext + 320),
            &v21,
            &v20);
    Concurrency::cancellation_token_registration::operator=(
      (Concurrency::details::_RefCounter **)(dwContext + 328),
      v11);
    Concurrency::cancellation_token::_Clear(&v21);
  }
  v33 = &v24;
  v35 = 0;
  std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___(v9, (__int64)&v35);
  wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
    v34,
    `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address);
  v24 = 0LL;
  v24 = *v12;
  *(_QWORD *)v12 = 0LL;
  *((_QWORD *)v12 + 1) = 0LL;
  v25 = v24;
  v13 = (std::_Ref_count_base *)*((_QWORD *)v12 + 1);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  v26 = 0LL;
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)v27);
  v29 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v27[16] = 0;
  v31 = 0;
  v18 = 0LL;
  v14 = *(_QWORD *)(dwContext + 312);
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    v14 = *(_QWORD *)(dwContext + 312);
  }
  *(_QWORD *)&v18 = *(_QWORD *)(dwContext + 304);
  *((_QWORD *)&v18 + 1) = v14;
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v18,
    (__int64)&v24);
  v15 = *(_QWORD *)(dwContext + 320);
  if ( !v15 || !*(_DWORD *)(v15 + 16) )
  {
    std::unique_lock<std::recursive_mutex>::unlock((__int64)&v22);
    Microsoft::Diagnostics::HttpRequest::DoSendRequest(dwContext);
    *a4 = 0LL;
  }
  if ( v23 )
  {
    v16 = _Mtx_unlock(v22);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  Concurrency::cancellation_token::_Clear(a3);
  return a2;
}
