/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CF7C0
 * Callers:
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x1800CFA0C (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D010C (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800CFCDC (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        __int64 a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  std::_Ref_count_base *v10; // rcx

  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((char *)this + 368, a2);
  v4 = _Mtx_lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( *((_DWORD *)this + 2) == 4 )
  {
    v5 = _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    v6 = _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
    if ( v6 )
      std::_Throw_C_error(v6);
    v7 = _Mtx_lock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    if ( v7 )
      std::_Throw_C_error(v7);
    if ( *((int *)this + 78) < 2 )
      *((_DWORD *)this + 78) = 2;
    v8 = _Cnd_broadcast((Concurrency::details::_Task_impl_base *)((char *)this + 136));
    if ( v8 )
      std::_Throw_C_error(v8);
    v9 = _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    if ( v9 )
      std::_Throw_C_error(v9);
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
  v10 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
