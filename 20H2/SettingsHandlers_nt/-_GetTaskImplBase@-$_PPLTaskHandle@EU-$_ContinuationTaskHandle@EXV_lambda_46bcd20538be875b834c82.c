/*
 * XREFs of ?_GetTaskImplBase@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV_lambda_46bcd20538be875b834c828d87b6132d_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBA?AV?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@XZ @ 0x1800FAA10
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@PEAPEAX@Z @ 0x180054288 (--$-0U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U_Task_impl_base@details@Concurrency@@@s.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_46bcd20538be875b834c828d87b6132d_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::_GetTaskImplBase(
        __int64 a1,
        _QWORD *a2)
{
  std::shared_ptr<Concurrency::details::_Task_impl_base>::shared_ptr<Concurrency::details::_Task_impl_base>(
    a2,
    (__int64 *)(a1 + 40));
  return a2;
}
