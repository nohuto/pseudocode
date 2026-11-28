/*
 * XREFs of ??4?$back_insert_iterator@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@std@@QEAAAEAV01@$$QEAPEAX@Z @ 0x1800DC21C
 * Callers:
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_0d29e4a9a3f221e9d751a7bde60ad7ab___ @ 0x18001F35C (std--transform_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_wil--un.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800DADB8 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 */

__int64 *__fastcall std::back_insert_iterator<std::vector<void *>>::operator=(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  _BYTE *v5; // rdx

  v4 = *a1;
  v5 = *(_BYTE **)(v4 + 8);
  if ( *(_BYTE **)(v4 + 16) == v5 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((const void **)v4, v5, a2);
  }
  else
  {
    *(_QWORD *)v5 = *a2;
    *(_QWORD *)(v4 + 8) += 8LL;
  }
  return a1;
}
