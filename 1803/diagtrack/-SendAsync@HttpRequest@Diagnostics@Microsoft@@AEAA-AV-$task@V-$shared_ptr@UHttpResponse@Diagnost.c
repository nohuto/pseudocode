/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800CE7F0
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@7@VHttpMethod@23@1AEBV?$vector@EV?$allocator@E@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800CE024 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0task_continuation_context@Concurrency@@AEAA@Utag@01@@Z @ 0x1800110D8 (--0task_continuation_context@Concurrency@@AEAA@Utag@01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005C464 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___ @ 0x1800CCC94 (std--call_once__lambda_0e64988457575224279dcb6d61e61bdd___.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800CCD44 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___ @ 0x1800CCF50 (Concurrency--cancellation_token--register_callback__lambda_c080420080903c962c8bf4da2a88a51e___.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE210 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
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
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int128 v18; // [rsp+20h] [rbp-99h] BYREF
  DWORD_PTR v19; // [rsp+30h] [rbp-89h] BYREF
  Concurrency::details::_RefCounter *v20; // [rsp+38h] [rbp-81h] BYREF
  _Mtx_t v21; // [rsp+40h] [rbp-79h] BYREF
  char v22; // [rsp+48h] [rbp-71h]
  _QWORD v23[4]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v24[24]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v25; // [rsp+88h] [rbp-31h]
  __int128 v26; // [rsp+90h] [rbp-29h]
  __int64 v27; // [rsp+A0h] [rbp-19h]
  __int16 v28; // [rsp+A8h] [rbp-11h]
  __int64 v29; // [rsp+B0h] [rbp-9h]
  _QWORD *v30; // [rsp+B8h] [rbp-1h]
  Concurrency::details::_RefCounter *v31; // [rsp+120h] [rbp+67h] BYREF
  __int64 *v32; // [rsp+128h] [rbp+6Fh] BYREF
  Concurrency::details::_RefCounter **v33; // [rsp+130h] [rbp+77h]

  v33 = a3;
  v32 = a2;
  v29 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v21,
    (struct _Mtx_internal_imp_t *)(dwContext + 128));
  v31 = 0LL;
  v8 = *a3;
  Concurrency::cancellation_token::_Clear(&v31);
  if ( v8 )
  {
    if ( (Concurrency::details::_RefCounter **)(dwContext + 304) != a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)(dwContext + 304));
      v10 = *a3;
      if ( *a3 )
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      *(_QWORD *)(dwContext + 304) = v10;
    }
    v19 = dwContext;
    v11 = Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___(
            (Concurrency::details::_CancellationTokenState **)(dwContext + 304),
            &v20,
            &v19);
    if ( (Concurrency::details::_CancellationTokenRegistration **)(dwContext + 312) != v11 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)(dwContext + 312));
      *(_QWORD *)(dwContext + 312) = *v11;
      *v11 = 0LL;
    }
    Concurrency::cancellation_token::_Clear(&v20);
  }
  v12 = *(_QWORD *)(dwContext + 304);
  if ( !v12 || !*(_DWORD *)(v12 + 16) )
  {
    Microsoft::Diagnostics::HttpRequest::DoSendRequest(dwContext);
    *a4 = 0LL;
  }
  v30 = v23;
  LOBYTE(v32) = 0;
  std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___(v9, (__int64)&v32);
  v13 = (_QWORD *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address;
  v14 = *(_QWORD *)(`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address + 8);
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    v14 = v13[1];
  }
  v23[0] = *v13;
  v23[1] = v14;
  v23[2] = v23[0];
  v23[3] = 0LL;
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)v24);
  v26 = 0LL;
  v27 = 0LL;
  v25 = 0LL;
  v24[16] = 0;
  v28 = 0;
  v18 = 0LL;
  v15 = *(_QWORD *)(dwContext + 296);
  if ( v15 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
    v15 = *(_QWORD *)(dwContext + 296);
  }
  *(_QWORD *)&v18 = *(_QWORD *)(dwContext + 288);
  *((_QWORD *)&v18 + 1) = v15;
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v18,
    (__int64)v23);
  if ( v22 )
  {
    v16 = _Mtx_unlock(v21);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  Concurrency::cancellation_token::_Clear(a3);
  return a2;
}
