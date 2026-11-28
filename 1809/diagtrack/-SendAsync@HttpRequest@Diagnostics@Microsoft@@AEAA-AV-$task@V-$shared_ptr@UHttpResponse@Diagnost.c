/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F55B8
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020EF4 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___ @ 0x1800F400C (std--call_once__lambda_0e64988457575224279dcb6d61e61bdd___.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800F40C0 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___ @ 0x1800F42FC (Concurrency--cancellation_token--register_callback__lambda_c080420080903c962c8bf4da2a88a51e___.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4F60 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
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
  Concurrency::details::_CancellationTokenRegistration **v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int128 v18; // [rsp+28h] [rbp-A1h] BYREF
  Concurrency::details::_RefCounter *v19; // [rsp+38h] [rbp-91h] BYREF
  DWORD_PTR v20; // [rsp+40h] [rbp-89h] BYREF
  Concurrency::details::_RefCounter *v21; // [rsp+48h] [rbp-81h] BYREF
  _Mtx_t v22; // [rsp+50h] [rbp-79h] BYREF
  char v23; // [rsp+58h] [rbp-71h]
  _QWORD v24[4]; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v25[24]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v26; // [rsp+98h] [rbp-31h]
  __int128 v27; // [rsp+A0h] [rbp-29h]
  __int64 v28; // [rsp+B0h] [rbp-19h]
  __int16 v29; // [rsp+B8h] [rbp-11h]
  __int64 v30; // [rsp+C0h] [rbp-9h]
  _QWORD *v31; // [rsp+C8h] [rbp-1h]
  __int64 v32; // [rsp+D8h] [rbp+Fh]
  char v33; // [rsp+130h] [rbp+67h] BYREF
  __int64 *v34; // [rsp+138h] [rbp+6Fh]
  Concurrency::details::_RefCounter **v35; // [rsp+140h] [rbp+77h]

  v35 = a3;
  v34 = a2;
  v30 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (struct _Mtx_internal_imp_t *)(dwContext + 128));
  v19 = 0LL;
  v8 = *a3;
  Concurrency::cancellation_token::_Clear(&v19);
  if ( v8 )
  {
    if ( (Concurrency::details::_RefCounter **)(dwContext + 312) != a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)(dwContext + 312));
      v10 = *a3;
      if ( *a3 )
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      *(_QWORD *)(dwContext + 312) = v10;
    }
    v20 = dwContext;
    v11 = Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___(
            (Concurrency::details::_CancellationTokenState **)(dwContext + 312),
            &v21,
            &v20);
    if ( (Concurrency::details::_CancellationTokenRegistration **)(dwContext + 320) != v11 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)(dwContext + 320));
      *(_QWORD *)(dwContext + 320) = *v11;
      *v11 = 0LL;
    }
    Concurrency::cancellation_token::_Clear(&v21);
  }
  v31 = v24;
  v33 = 0;
  std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___(v9, (__int64)&v33);
  v12 = (__int64 *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address;
  v13 = *(_QWORD *)(`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address + 8);
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v13 = v12[1];
  }
  v32 = *v12;
  v24[0] = v32;
  v24[1] = v13;
  v24[2] = v32;
  v24[3] = 0LL;
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)v25);
  v27 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v25[16] = 0;
  v29 = 0;
  v18 = 0LL;
  v14 = *(_QWORD *)(dwContext + 304);
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    v14 = *(_QWORD *)(dwContext + 304);
  }
  *(_QWORD *)&v18 = *(_QWORD *)(dwContext + 296);
  *((_QWORD *)&v18 + 1) = v14;
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v18,
    (__int64)v24);
  v15 = *(_QWORD *)(dwContext + 312);
  if ( !v15 || !*(_DWORD *)(v15 + 16) )
  {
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
