/*
 * XREFs of ?_Perform@?$_Continuation_func_transformer@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@X@Concurrency@@SA?AV?$function@$$A6AEV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@V?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@4@@Z @ 0x180036774
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1800354A0 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_1800354A0.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180025004 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800310C0 (std--_Func_impl_std--_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std--allocator_s.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x180031350 (--0-$function@$$A6AXV-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::_Continuation_func_transformer<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void>::_Perform(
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
  *(_QWORD *)(a1 + 24) = std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(v4);
  std::function<long (void)>::~function<long (void)>((__int64)v6);
  std::function<long (void)>::~function<long (void)>(a2);
  return a1;
}
