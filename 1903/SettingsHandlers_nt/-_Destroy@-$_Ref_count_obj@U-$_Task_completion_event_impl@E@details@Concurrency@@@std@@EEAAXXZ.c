/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x180143990
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800D60DC (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x1801421F8 (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  Concurrency::details::_Task_impl_base **i; // rbx
  std::_Ref_count_base *v4; // rcx

  v2 = a1 + 16;
  for ( i = *(Concurrency::details::_Task_impl_base ***)(a1 + 16);
        i != *(Concurrency::details::_Task_impl_base ***)(v2 + 8);
        i += 2 )
  {
    LOBYTE(a2) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*i, a2);
  }
  v4 = *(std::_Ref_count_base **)(v2 + 104);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)(v2 + 24));
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(v2);
}
