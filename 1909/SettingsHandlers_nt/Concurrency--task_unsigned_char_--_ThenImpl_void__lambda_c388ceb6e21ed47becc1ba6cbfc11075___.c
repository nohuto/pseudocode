/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x180142504
 * Callers:
 *     Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x1801422D4 (Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800D4300 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800D4AFC (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800D5424 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800D79B4 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1800D8198 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180142B24 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(
        _RTL_CRITICAL_SECTION **a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v10; // rdx
  _RTL_CRITICAL_SECTION *v11; // r14
  struct Concurrency::details::_ContinuationTaskHandleBase *v12; // rax
  std::_Ref_count_base *v13; // rcx
  __int64 v15[6]; // [rsp+40h] [rbp-98h] BYREF
  void *pExceptionObject[7]; // [rsp+70h] [rbp-68h] BYREF

  v15[3] = -2LL;
  v15[4] = (__int64)a2;
  v15[5] = (__int64)a6;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a2);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v15, a6);
  v15[2] = a6[2];
  v10 = 2LL;
  if ( a4 )
    v10 = a4;
  Concurrency::task<void>::_CreateImpl(a2, v10, v15);
  *(_BYTE *)(*a2 + 20) = BYTE4((*a1)->OwningThread) != 0;
  *(_BYTE *)(*a2 + 21) = 0;
  *(_BYTE *)(*a2 + 22) = 0;
  v11 = *a1;
  v12 = (struct Concurrency::details::_ContinuationTaskHandleBase *)operator new(0x50uLL);
  if ( v12 )
    v12 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_(
                                                                        v12,
                                                                        a1,
                                                                        a2,
                                                                        a3);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v11, v12);
  v13 = (std::_Ref_count_base *)a6[1];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a2;
}
