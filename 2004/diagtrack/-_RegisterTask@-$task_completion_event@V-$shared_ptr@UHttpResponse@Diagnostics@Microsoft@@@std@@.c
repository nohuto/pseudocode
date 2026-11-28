/*
 * XREFs of ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x18012E8D8
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x18006E31C (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$construct@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x180121534 (--$construct@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allocator.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x18012E9AC (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18012EAD8 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1802490A0 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_RegisterTask(
        __int64 *a1,
        _QWORD *a2)
{
  int v4; // edi
  std::_Mutex_base *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  int v8; // edi
  __int64 v9; // rcx
  Concurrency::details::_Task_impl_base *v10; // r8
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v5 = (std::_Mutex_base *)(*a1 + 24);
  std::_Mutex_base::lock(v5);
  v6 = *a1;
  if ( *(_QWORD *)(*a1 + 120) )
  {
    v4 = 2;
  }
  else if ( *(_BYTE *)(v6 + 136) )
  {
    v4 = 1;
  }
  else
  {
    v7 = *(_QWORD **)(v6 + 8);
    if ( *(_QWORD **)(v6 + 16) == v7 )
    {
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> const &>(
        v6,
        v7,
        a2);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        v6,
        v7,
        a2);
      *(_QWORD *)(v9 + 8) += 16LL;
    }
  }
  std::_Mutex_base::unlock(v5);
  v8 = v4 - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*a2, *a1 + 120);
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v11,
      (_QWORD *)(*a1 + 104));
    Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(v10);
  }
}
