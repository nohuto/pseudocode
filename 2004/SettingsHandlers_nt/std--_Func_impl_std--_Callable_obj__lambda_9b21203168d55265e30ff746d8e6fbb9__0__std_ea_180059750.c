/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_9b21203168d55265e30ff746d8e6fbb9__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180059750
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_9b21203168d55265e30ff746d8e6fbb9__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax

  if ( !a2 )
  {
    a2 = operator new(0x20uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = off_180262740;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  a2[1] = v3;
  a2[2] = *(_QWORD *)(a1 + 16);
  return a2;
}
