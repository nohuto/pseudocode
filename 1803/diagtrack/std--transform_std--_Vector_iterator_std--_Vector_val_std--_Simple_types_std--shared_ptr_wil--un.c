/*
 * XREFs of std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_86818ca1de51faf68ffe37e4e3ce2503___ @ 0x1800101EC
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800BF6E0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 * Callees:
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z @ 0x1800E0AFC (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z.c)
 */

_QWORD *__fastcall std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void____cdecl___void_____ptr64___wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_86818ca1de51faf68ffe37e4e3ce2503___(
        _QWORD *a1,
        __int64 **a2,
        __int64 **a3,
        __int64 a4)
{
  __int64 **i; // rsi
  _QWORD *result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  for ( i = a2; i != a3; i += 2 )
  {
    v9 = **i;
    std::vector<void *>::emplace_back<void * const &>(a4, &v9);
  }
  result = a1;
  *a1 = a4;
  return result;
}
