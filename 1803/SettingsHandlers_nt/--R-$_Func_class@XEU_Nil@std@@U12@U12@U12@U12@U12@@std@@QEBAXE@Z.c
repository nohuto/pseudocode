/*
 * XREFs of ??R?$_Func_class@XEU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAXE@Z @ 0x1801540C8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18015A3A0 (std--_Func_impl_std--_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std_ea_18015A3A0.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800185FC (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        char a2)
{
  __int64 v2; // rcx
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 16LL))(v2, &v4);
}
