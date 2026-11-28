/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180065D50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_8c0674bd307a6898f94f64a14cc4c0c1_::_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ @ 0x1800641E8 (_lambda_8c0674bd307a6898f94f64a14cc4c0c1_--_lambda_8c0674bd307a6898f94f64a14cc4c0c1_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x180uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_1802963F0;
  lambda_8c0674bd307a6898f94f64a14cc4c0c1_::_lambda_8c0674bd307a6898f94f64a14cc4c0c1_((__int64)(v2 + 1), a1 + 8);
  return v2;
}
