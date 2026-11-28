/*
 * XREFs of ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800CCB64
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1800D030C (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x1800CF8E0 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?_ToExceptionHolder@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@Vexception_ptr@4@AEBV_TaskCreationCallstack@details@2@@Z @ 0x1800CFF4C (-_ToExceptionHolder@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
        __int64 *a1,
        void *a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  int v13; // eax
  int v15; // eax
  _BYTE v16[16]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-28h]

  v6 = (struct _Mtx_internal_imp_t *)(*a1 + 24);
  v7 = _Mtx_lock(v6);
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( (unsigned __int8)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1)
    || *(_QWORD *)(*a1 + 120) )
  {
    v15 = _Mtx_unlock(v6);
    if ( v15 )
      std::_Throw_C_error(v15);
    __ExceptionPtrDestroy(a2);
    return 0;
  }
  else
  {
    __ExceptionPtrCopy(v16, a2);
    v8 = (__int64 *)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_ToExceptionHolder(
                      v17,
                      v16,
                      a3);
    v9 = *a1;
    v10 = *v8;
    v11 = v8[1];
    *v8 = 0LL;
    v8[1] = 0LL;
    *(_QWORD *)(v9 + 120) = v10;
    v12 = *(std::_Ref_count_base **)(v9 + 128);
    *(_QWORD *)(v9 + 128) = v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    v13 = _Mtx_unlock(v6);
    if ( v13 )
      std::_Throw_C_error(v13);
    __ExceptionPtrDestroy(a2);
    return 1;
  }
}
