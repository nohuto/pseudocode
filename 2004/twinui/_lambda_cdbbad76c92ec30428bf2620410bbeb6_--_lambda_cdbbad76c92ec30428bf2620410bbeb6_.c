/*
 * XREFs of _lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_ @ 0x1801F0574
 * Callers:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801F0814 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bb.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801FC1FC (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec304_ea_1801FC1FC.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_cdbbad76c92ec30428bf2620410bbeb6__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1801FC760 (std--_Func_impl_std--_Callable_obj__lambda_cdbbad76c92ec30428bf2620410bbeb6__0__std_ea_1801FC760.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rcx

  *a1 = *a2;
  v3 = a1 + 1;
  *v3 = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3);
  return a1;
}
