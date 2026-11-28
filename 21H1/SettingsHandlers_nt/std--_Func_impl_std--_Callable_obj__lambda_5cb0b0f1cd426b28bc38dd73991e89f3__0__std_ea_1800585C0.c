/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800585C0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_scalar_deleting_destructor_ @ 0x180058720 (std--_Func_impl_std--_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std_ea_180058720.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  void **result; // rax

  v3 = a1 + 1;
  *a1 = off_1802615D8;
  v4 = (_QWORD *)a1[4];
  if ( v4 )
  {
    LOBYTE(a2) = v4 != v3;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 32LL))(v4, a2);
    v3[3] = 0LL;
  }
  result = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *a1 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  return result;
}
