/*
 * XREFs of std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_0d29e4a9a3f221e9d751a7bde60ad7ab___ @ 0x18001F35C
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E6738 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??4?$back_insert_iterator@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@std@@QEAAAEAV01@$$QEAPEAX@Z @ 0x1800DC21C (--4-$back_insert_iterator@V-$vector@PEAXV-$allocator@PEAX@std@@@std@@@std@@QEAAAEAV01@$$QEAPEAX@.c)
 */

_QWORD *__fastcall std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void____cdecl___void_____ptr64___wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_0d29e4a9a3f221e9d751a7bde60ad7ab___(
        _QWORD *a1,
        __int64 **a2,
        __int64 **a3,
        __int64 a4)
{
  __int64 **i; // rsi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a4;
  for ( i = a2; i != a3; i += 2 )
  {
    v9 = **i;
    std::back_insert_iterator<std::vector<void *>>::operator=(&v10, &v9);
  }
  *a1 = a4;
  return a1;
}
