/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0 @ 0x1801F20F0
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x1801F1F14 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800B8CD3 (_CxxThrowException_0.c)
 *     ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x1801F1DF8 (--$_Resetp@U-$_Task_impl@J@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@J@details@Concurrenc.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801F2D44 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801F3308 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1801F376C (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801FF188 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1802012B0 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rdi
  Concurrency::details::_Task_impl_base *v10; // rdi
  struct Concurrency::details::_ContinuationTaskHandleBase *v11; // rax
  std::_Ref_count_base *v12; // rcx
  _BYTE v14[16]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v15; // [rsp+50h] [rbp-88h]
  __int64 v16; // [rsp+58h] [rbp-80h]
  _QWORD *v17; // [rsp+60h] [rbp-78h]
  __int64 v18; // [rsp+68h] [rbp-70h]
  _BYTE pExceptionObject[56]; // [rsp+70h] [rbp-68h] BYREF

  v16 = -2LL;
  v6 = a4;
  v17 = a2;
  v18 = a6;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( !a4 )
    v6 = *((_QWORD *)*a1 + 14);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>(a2);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v14, a6);
  v15 = *(_QWORD *)(a6 + 16);
  Concurrency::task<void>::_CreateImpl(a2, v6, v14);
  *(_BYTE *)(*a2 + 20LL) = *((_BYTE *)*a1 + 20) != 0;
  *(_BYTE *)(*a2 + 21LL) = 0;
  *(_BYTE *)(*a2 + 22LL) = 0;
  v10 = *a1;
  v11 = (struct Concurrency::details::_ContinuationTaskHandleBase *)operator new(0x60uLL);
  if ( v11 )
    v11 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
                                                                        v11,
                                                                        a1,
                                                                        a2,
                                                                        a3);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v10, v11);
  v12 = *(std::_Ref_count_base **)(a6 + 8);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return a2;
}
