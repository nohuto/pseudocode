/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x18014160C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180143E8C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800D06E0 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800D0EEC (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800D18F4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800D6554 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1800D6D38 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180141D30 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538b.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___(
        _RTL_CRITICAL_SECTION **a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 *a6)
{
  __int64 SpinCount; // rbx
  _RTL_CRITICAL_SECTION *v9; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v10; // rax
  std::_Ref_count_base *v11; // rcx
  __int64 v13[6]; // [rsp+40h] [rbp-88h] BYREF
  void *pExceptionObject[7]; // [rsp+70h] [rbp-58h] BYREF

  v13[3] = -2LL;
  v13[4] = (__int64)a2;
  v13[5] = (__int64)a6;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  SpinCount = (*a1)[2].SpinCount;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a2);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v13, a6);
  v13[2] = a6[2];
  Concurrency::task<void>::_CreateImpl(a2, SpinCount, v13);
  *(_BYTE *)(*a2 + 20) = BYTE4((*a1)->OwningThread) != 0;
  *(_BYTE *)(*a2 + 21) = 0;
  *(_BYTE *)(*a2 + 22) = 0;
  v9 = *a1;
  v10 = (struct Concurrency::details::_ContinuationTaskHandleBase *)operator new(0x50uLL);
  if ( v10 )
    v10 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
                                                                        v10,
                                                                        a1,
                                                                        a2);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v9, v10);
  v11 = (std::_Ref_count_base *)a6[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return a2;
}
