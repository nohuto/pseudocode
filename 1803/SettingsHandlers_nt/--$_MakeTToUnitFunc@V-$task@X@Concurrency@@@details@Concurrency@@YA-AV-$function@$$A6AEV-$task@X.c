/*
 * XREFs of ??$_MakeTToUnitFunc@V?$task@X@Concurrency@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@3@@Z @ 0x180152C1C
 * Callers:
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801596DC (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_c388ceb_ea_1801596DC.c)
 * Callees:
 *     ?_Getal@?$_Vector_alloc@$0A@U?$_Vec_base_types@GV?$allocator@G@std@@@std@@@std@@QEBA?AU?$_Wrap_alloc@V?$allocator@G@std@@@2@XZ @ 0x18000EFE0 (-_Getal@-$_Vector_alloc@$0A@U-$_Vec_base_types@GV-$allocator@G@std@@@std@@@std@@QEBA-AU-$_Wrap_a.c)
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1801535B4 (std--_Func_impl_std--_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std_ea_1801535B4.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801FD5D8 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::details::_MakeTToUnitFunc<Concurrency::task<void>>(__int64 a1, __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v7; // [rsp+38h] [rbp-40h]
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF

  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
    v8,
    a2);
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = operator new(0x30uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  v7 = std::_Vector_alloc<0,std::_Vec_base_types<unsigned short>>::_Getal(48LL, (__int64)v3);
  *(_QWORD *)(a1 + 24) = std::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
                           v7,
                           v8);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v8,
    v4);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v8,
    v5);
  return a1;
}
