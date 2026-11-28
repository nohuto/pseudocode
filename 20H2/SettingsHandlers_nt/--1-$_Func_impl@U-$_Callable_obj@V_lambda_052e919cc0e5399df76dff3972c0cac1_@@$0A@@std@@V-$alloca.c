/*
 * XREFs of ??1?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAA@XZ @ 0x1800FAE80
 * Callers:
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x1800FB0D0 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V-$alloc.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall std::_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  void **result; // rax

  v3 = a1 + 1;
  *a1 = &std::_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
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
