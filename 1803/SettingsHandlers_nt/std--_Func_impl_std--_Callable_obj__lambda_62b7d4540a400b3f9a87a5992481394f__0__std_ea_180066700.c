/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_62b7d4540a400b3f9a87a5992481394f__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180066700
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ @ 0x180064658 (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall std::_Func_impl_std::_Callable_obj__lambda_62b7d4540a400b3f9a87a5992481394f__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = (char *)operator new(0x118uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *(_QWORD *)v2 = off_1802934F0;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
  v2[40] = *(_BYTE *)(a1 + 40);
  lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_((__int64)(v2 + 48), a1 + 48);
  return v2;
}
