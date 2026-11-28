/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_1bc44c6816a57fbfaa4aff198956e489__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18018BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Func_base<long,unsigned short *,int,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *__fastcall std::_Func_impl_std::_Callable_obj__lambda_1bc44c6816a57fbfaa4aff198956e489__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        char *_Where,
        char *a2)
{
  std::_Func_base<long,unsigned short *,int,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *result; // rax

  if ( !a2 )
  {
    a2 = (char *)operator new(0x20uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *(_QWORD *)a2 = std::_Func_impl_std::_Callable_obj__lambda_1bc44c6816a57fbfaa4aff198956e489__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  result = (std::_Func_base<long,unsigned short *,int,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(_Where + 8);
  return result;
}
