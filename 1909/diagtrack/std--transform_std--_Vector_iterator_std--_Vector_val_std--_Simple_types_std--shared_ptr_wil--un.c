/*
 * XREFs of std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void___void_(__cdecl_)(void__)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void___std::allocator_void_________lambda_230dcfe9e4835d1c2e63de3a663d60a7___ @ 0x1800D29F4
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E055C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800D1258 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 */

_QWORD *__fastcall std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void___void____cdecl___void_____wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void___std::allocator_void_________lambda_230dcfe9e4835d1c2e63de3a663d60a7___(
        _QWORD *a1,
        __int64 **a2,
        __int64 **a3,
        __int64 a4)
{
  __int64 **i; // rsi
  _BYTE *v8; // rdx
  __int64 v9; // rcx
  _QWORD *result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  for ( i = a2; i != a3; i += 2 )
  {
    v8 = *(_BYTE **)(a4 + 8);
    v9 = **i;
    v11 = v9;
    if ( *(_BYTE **)(a4 + 16) == v8 )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)a4, v8, &v11);
    }
    else
    {
      *(_QWORD *)v8 = v9;
      *(_QWORD *)(a4 + 8) += 8LL;
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
