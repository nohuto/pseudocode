/*
 * XREFs of ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x1800F0594
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800ECF88 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800B6FC8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F0358 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_RegisterTask(
        __int64 *a1,
        Concurrency::details::_Task_impl_base **a2)
{
  int v4; // edi
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  Concurrency::details::_Task_impl_base **v8; // rdx
  Concurrency::details::_Task_impl_base *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // edi
  __int64 v14; // r8
  Concurrency::details::_Task_impl_base *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int128 v18[3]; // [rsp+38h] [rbp-30h] BYREF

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
    v8 = *(Concurrency::details::_Task_impl_base ***)(v7 + 8);
    if ( *(Concurrency::details::_Task_impl_base ***)(v7 + 16) == v8 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        (_QWORD *)v7,
        v8,
        a2);
    }
    else
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v9 = a2[1];
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
      *v8 = *a2;
      v8[1] = a2[1];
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
      (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, __int64, __int64))(*(_QWORD *)*a2 + 8LL))(
        *a2,
        v11,
        v14,
        v12,
        *a1 + 120);
    }
  }
  else
  {
    v15 = *a2;
    v16 = *a1;
    v18[0] = 0LL;
    v17 = *(_QWORD *)(v16 + 112);
    if ( v17 )
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    v18[0] = *(_OWORD *)(v16 + 104);
    Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
      v15,
      v18);
  }
}
