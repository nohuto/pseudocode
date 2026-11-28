/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_dec50a128f4222094e70923b5b68133b_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x180163CF0
 * Callers:
 *     <none>
 * Callees:
 *     std::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x180162944 (std--_Func_impl_std--_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std_ea_180162944.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_dec50a128f4222094e70923b5b68133b_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  std::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
