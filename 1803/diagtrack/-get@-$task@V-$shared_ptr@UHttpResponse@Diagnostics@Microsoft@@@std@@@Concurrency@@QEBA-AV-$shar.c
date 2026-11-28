/*
 * XREFs of ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800CC464
 * Callers:
 *     wil::ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b___ @ 0x1800CA998 (wil--ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b___.c)
 *     _lambda_940b8dbbdb763b74e7fde9521a6b9574_::operator() @ 0x1800CB4FC (_lambda_940b8dbbdb763b74e7fde9521a6b9574_--operator().c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800CC194 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800CC230 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 */

_QWORD *__fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *result; // rax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a1;
  if ( !v4 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait(v4) == 2 )
  {
    pExceptionObject[1] = 0LL;
    pExceptionObject[2] = 0LL;
    pExceptionObject[0] = &gsl::narrowing_error::`vftable';
    throw (Concurrency::task_canceled *)pExceptionObject;
  }
  v5 = *a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  v6 = *(_QWORD *)(v5 + 376);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = *(_QWORD *)(v5 + 376);
  }
  *a2 = *(_QWORD *)(v5 + 368);
  result = a2;
  a2[1] = v6;
  return result;
}
