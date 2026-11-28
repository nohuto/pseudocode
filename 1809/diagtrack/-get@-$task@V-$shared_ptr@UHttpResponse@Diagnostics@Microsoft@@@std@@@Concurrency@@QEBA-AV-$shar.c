/*
 * XREFs of ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F3720
 * Callers:
 *     wil::ResultFromException__lambda_de281a11038226f0e6758273471ae1c9___ @ 0x1800202CC (wil--ResultFromException__lambda_de281a11038226f0e6758273471ae1c9___.c)
 *     _lambda_5f304e731b7d09fc841c1715a9d423ea_::operator() @ 0x180020340 (_lambda_5f304e731b7d09fc841c1715a9d423ea_--operator().c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800F343C (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F34E8 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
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
