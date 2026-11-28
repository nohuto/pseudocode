/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::__PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_ @ 0x1801F1870
 * Callers:
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::__ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801F15FC (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_1801F15FC.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::__ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801F1644 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec304_ea_1801F1644.c)
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::_scalar_deleting_destructor_ @ 0x1801F3B80 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTas_ea_1801F3B80.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::__PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  *a1 = off_18045B688;
  v2 = (std::_Ref_count_base *)a1[6];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  result = &pplx::details::_Chore::`vftable';
  *a1 = &pplx::details::_Chore::`vftable';
  return result;
}
