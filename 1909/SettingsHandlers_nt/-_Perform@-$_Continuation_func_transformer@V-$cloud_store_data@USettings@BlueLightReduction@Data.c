/*
 * XREFs of ?_Perform@?$_Continuation_func_transformer@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@X@Concurrency@@SA?AV?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@V?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@4@@Z @ 0x1800370E8
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void__lambda_0531efdc8ca071d0d5beafe189ce00f5__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180035E88 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings_ea_180035E88.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x1800252F4 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800322E8 (std--_Func_impl_std--_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0__std--allocator_s.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800325C4 (--0-$function@$$A6AXV-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::_Continuation_func_transformer<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void>::_Perform(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _BYTE v6[32]; // [rsp+38h] [rbp-30h] BYREF

  std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>((__int64)v6);
  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = operator new(0x30uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl_std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(v4);
  std::function<long (void)>::~function<long (void)>((__int64)v6);
  std::function<long (void)>::~function<long (void)>(a2);
  return a1;
}
