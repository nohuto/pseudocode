/*
 * XREFs of ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800A6A34
 * Callers:
 *     wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___ @ 0x180246E90 (wil--ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___.c)
 *     _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x18024730C (_lambda_dd22b49f522cecaf046b5816fab2aca5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18005DE60 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800A6AD4 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

_QWORD *__fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(
        __int64 a1,
        _QWORD *a2)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  if ( !*(_QWORD *)a1 )
  {
    std::exception::exception(
      (std::exception *)&pExceptionObject,
      "This function cannot be called on a default constructed task");
    pExceptionObject = &std::logic_error::`vftable';
    throw (Concurrency::invalid_operation *)&pExceptionObject;
  }
  if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait() == 2 )
  {
    pExceptionObject = &std::logic_error::`vftable';
    v6 = 0LL;
    throw (Concurrency::task_canceled *)&pExceptionObject;
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2,
    (_QWORD *)(*(_QWORD *)a1 + 368LL));
  return a2;
}
