/*
 * XREFs of ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x1800F68F4
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800F3990 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800CA4EC (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F66B8 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_RegisterTask(
        __int64 *a1,
        _QWORD *a2)
{
  int v4; // edi
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // edi
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  _OWORD v17[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = (struct _Mtx_internal_imp_t *)(*a1 + 24);
  v6 = _Mtx_lock(v5);
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = *a1;
  if ( *(_QWORD *)(*a1 + 120) )
  {
    v4 = 2;
  }
  else if ( *(_BYTE *)(v7 + 136) )
  {
    v4 = 1;
  }
  else
  {
    v8 = *(_QWORD *)(v7 + 8);
    if ( *(_QWORD *)(v7 + 16) == v8 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        (char **)v7,
        (char *)v8,
        a2);
    }
    else
    {
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 8) = 0LL;
      v9 = a2[1];
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      *(_QWORD *)v8 = *a2;
      *(_QWORD *)(v8 + 8) = a2[1];
      *(_QWORD *)(v7 + 8) += 16LL;
    }
  }
  v10 = _Mtx_unlock(v5);
  if ( v10 )
    std::_Throw_C_error(v10);
  v13 = v4 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = *a1 + 120;
      LOBYTE(v12) = 1;
      LOBYTE(v14) = 1;
      LOBYTE(v11) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)*a2 + 8LL))(
        *a2,
        v11,
        v14,
        v12,
        *a1 + 120);
    }
  }
  else
  {
    v15 = *a1;
    v17[0] = 0LL;
    v16 = *(_QWORD *)(v15 + 112);
    if ( v16 )
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v17[0] = *(_OWORD *)(v15 + 104);
    Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
      (Concurrency::details::_Task_impl_base *)*a2,
      v17);
  }
}
