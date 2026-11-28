/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_scalar_deleting_destructor_ @ 0x1800FCA30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@XZ @ 0x180059094 (--1-$function@$$A6A-AV-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Window.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = off_180272CC8;
  std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(a1 + 1);
  *a1 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
