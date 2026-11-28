/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x180152E54
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18015C910 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x180104104 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18010490C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801534A8 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538b.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180153A4C (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180159D1C (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18015D1CC (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 *a6)
{
  __int64 v8; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v9; // rax
  std::_Ref_count_base *v10; // rcx
  _QWORD v12[6]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+70h] [rbp-58h] BYREF

  v12[3] = -2LL;
  v12[4] = a2;
  v12[5] = a6;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  v8 = *((_QWORD *)*a1 + 14);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>((__int64)a2);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v12, a6);
  v12[2] = a6[2];
  Concurrency::task<void>::_CreateImpl(a2, v8, v12);
  *(_BYTE *)(*a2 + 20LL) = *((_BYTE *)*a1 + 20) != 0;
  *(_BYTE *)(*a2 + 21LL) = 0;
  *(_BYTE *)(*a2 + 22LL) = 0;
  v9 = (struct Concurrency::details::_ContinuationTaskHandleBase *)operator new(0x50uLL);
  if ( v9 )
    v9 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
                                                                       v9,
                                                                       a1,
                                                                       a2);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(*a1, v9);
  v10 = (std::_Ref_count_base *)a6[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return a2;
}
