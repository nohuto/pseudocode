/*
 * XREFs of ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800BAF9C
 * Callers:
 *     _lambda_ab50254f826275f67c8af3a46472c5ee_::operator() @ 0x1800B9EE4 (_lambda_ab50254f826275f67c8af3a46472c5ee_--operator().c)
 *     wil::ResultFromException__lambda_136881e3a1da172a1e7203301ef115b3___ @ 0x1800BAF54 (wil--ResultFromException__lambda_136881e3a1da172a1e7203301ef115b3___.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18007D314 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800BA7BC (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 */

_QWORD *__fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]

  v4 = *a1;
  if ( !v4 )
  {
    std::exception::exception(
      (std::exception *)&pExceptionObject,
      "This function cannot be called on a default constructed task");
    pExceptionObject = &std::logic_error::`vftable';
    throw (Concurrency::invalid_operation *)&pExceptionObject;
  }
  if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait(v4) == 2 )
  {
    pExceptionObject = &std::logic_error::`vftable';
    v7 = 0LL;
    throw (Concurrency::task_canceled *)&pExceptionObject;
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2,
    (_QWORD *)(*a1 + 368));
  return a2;
}
