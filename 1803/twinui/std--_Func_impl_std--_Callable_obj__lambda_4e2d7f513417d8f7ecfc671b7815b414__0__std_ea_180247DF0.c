/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180247DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_4e2d7f513417d8f7ecfc671b7815b414_::_lambda_4e2d7f513417d8f7ecfc671b7815b414_ @ 0x18023C210 (_lambda_4e2d7f513417d8f7ecfc671b7815b414_--_lambda_4e2d7f513417d8f7ecfc671b7815b414_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x40uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_1804007E8;
  lambda_4e2d7f513417d8f7ecfc671b7815b414_::_lambda_4e2d7f513417d8f7ecfc671b7815b414_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
