/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180168F04
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180163214 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18000CC00 (--2@YAPEAX_KPEAX@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018B50 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180023D84 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x180028E60 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_46bcd20538be875b834c828d87b6132d__0__std::allocator_std::_Func_class_void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_46bcd20538be875b834c828d87b6132d__0__std::allocator_std::_Func_class_void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_46bcd20538be875b834c828d87b6132d__const_&___ptr64_ @ 0x180160E78 (std--_Func_impl_std--_Callable_obj__lambda_46bcd20538be875b834c828d87b6132d__0__std_ea_180160E78.c)
 *     ??$_MakeTToUnitFunc@E@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXE@Z@3@@Z @ 0x1801617BC (--$_MakeTToUnitFunc@E@details@Concurrency@@YA-AV-$function@$$A6AEE@Z@std@@AEBV-$function@$$A6AXE.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180169E30 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        __int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  _BYTE v6[8]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE *v7; // [rsp+28h] [rbp-58h]
  _BYTE v8[24]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-30h]
  _BYTE v11[24]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+70h] [rbp-10h]

  v10 = -2LL;
  v2 = operator new(16LL, v8);
  v9 = std::_Func_impl_std::_Callable_obj__lambda_46bcd20538be875b834c828d87b6132d__0__std::allocator_std::_Func_class_void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_46bcd20538be875b834c828d87b6132d__0__std::allocator_std::_Func_class_void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_46bcd20538be875b834c828d87b6132d__const_____ptr64_(v2);
  v7 = v8;
  Concurrency::details::_MakeTToUnitFunc<unsigned char>((__int64)v11);
  std::function<long (void)>::~function<long (void)>((__int64)v8);
  v6[0] = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 160LL);
  if ( !v12 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 16LL))(v12, v6);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 40));
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v11,
    v3);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v11,
           v4);
}
