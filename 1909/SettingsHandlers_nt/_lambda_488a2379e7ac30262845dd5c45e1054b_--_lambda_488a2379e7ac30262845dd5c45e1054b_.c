/*
 * XREFs of _lambda_488a2379e7ac30262845dd5c45e1054b_::_lambda_488a2379e7ac30262845dd5c45e1054b_ @ 0x18005EB80
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_488a2379e7ac30262845dd5c45e1054b__const_&_ @ 0x18005D66C (std--_Func_impl_std--_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std--allocator_s.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b___ @ 0x18005D6B8 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_488a.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18005ED6C (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_store_save_result.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x18005F510 (std--_Func_impl_std--_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std_ea_18005F510.c)
 * Callees:
 *     _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__0 @ 0x18005ECB4 (_lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa__0.c)
 */

__int64 __fastcall lambda_488a2379e7ac30262845dd5c45e1054b_::_lambda_488a2379e7ac30262845dd5c45e1054b_(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__0(a1 + 40, a2 + 40);
  return a1;
}
