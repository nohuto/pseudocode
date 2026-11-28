/*
 * XREFs of ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x1802523AC
 * Callers:
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802526CC (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     ?_Getal@?$_Vector_alloc@$0A@U?$_Vec_base_types@GV?$allocator@G@std@@@std@@@std@@QEBA?AU?$_Wrap_alloc@V?$allocator@G@std@@@2@XZ @ 0x18000EFE0 (-_Getal@-$_Vector_alloc@$0A@U-$_Vec_base_types@GV-$allocator@G@std@@@std@@@std@@QEBA-AU-$_Wrap_a.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     DllAddRef @ 0x18008F38C (DllAddRef.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_16e82fe7ecb9ed69652f9cb252cc0308__0__std::allocator_std::_Func_class_long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_16e82fe7ecb9ed69652f9cb252cc0308__0__std::allocator_std::_Func_class_long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18025208C (std--_Func_impl_std--_Callable_obj__lambda_16e82fe7ecb9ed69652f9cb252cc0308__0__std_ea_18025208C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchCompletedCallback::DisconnectCallback(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax

  DllAddRef();
  AcquireSRWLockExclusive(this + 3);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)&this[4],
    v2);
  v3 = (_QWORD *)std::_Vector_alloc<0,std::_Vec_base_types<unsigned short>>::_Getal(16LL, (__int64)&this[4]);
  this[7].Ptr = std::_Func_impl_std::_Callable_obj__lambda_16e82fe7ecb9ed69652f9cb252cc0308__0__std::allocator_std::_Func_class_long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_16e82fe7ecb9ed69652f9cb252cc0308__0__std::allocator_std::_Func_class_long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_ISearchJob_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(v3);
  ReleaseSRWLockExclusive(this + 3);
}
