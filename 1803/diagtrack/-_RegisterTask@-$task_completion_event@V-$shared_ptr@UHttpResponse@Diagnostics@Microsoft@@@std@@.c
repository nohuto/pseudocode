/*
 * XREFs of ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x1800CFA0C
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800CC614 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CF7C0 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@AEBV21@@Z @ 0x180153584 (--$emplace_back@AEBV-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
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
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  _OWORD v15[3]; // [rsp+38h] [rbp-30h] BYREF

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
    std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
      v7,
      a2);
  }
  v8 = _Mtx_unlock(v5);
  if ( v8 )
    std::_Throw_C_error(v8);
  v11 = v4 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = *a1 + 120;
      LOBYTE(v10) = 1;
      LOBYTE(v12) = 1;
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, __int64, __int64))(*(_QWORD *)*a2 + 8LL))(
        *a2,
        v9,
        v12,
        v10,
        *a1 + 120);
    }
  }
  else
  {
    v13 = *a1;
    v15[0] = 0LL;
    v14 = *(_QWORD *)(v13 + 112);
    if ( v14 )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    v15[0] = *(_OWORD *)(v13 + 104);
    Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
      *a2,
      (__int64)v15);
  }
}
