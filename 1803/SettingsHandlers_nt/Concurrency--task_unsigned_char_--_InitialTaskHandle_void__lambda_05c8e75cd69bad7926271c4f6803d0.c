/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18015A814
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1801543DC (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1801543DC.c)
 * Callees:
 *     ?_Getal@?$_Vector_alloc@$0A@U?$_Vec_base_types@GV?$allocator@G@std@@@std@@@std@@QEBA?AU?$_Wrap_alloc@V?$allocator@G@std@@@2@XZ @ 0x18000EFE0 (-_Getal@-$_Vector_alloc@$0A@U-$_Vec_base_types@GV-$allocator@G@std@@@std@@@std@@QEBA-AU-$_Wrap_a.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_05c8e75cd69bad7926271c4f6803d06d__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_05c8e75cd69bad7926271c4f6803d06d__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_05c8e75cd69bad7926271c4f6803d06d__const_&___ptr64_ @ 0x18015222C (std--_Func_impl_std--_Callable_obj__lambda_05c8e75cd69bad7926271c4f6803d06d__0__std_ea_18015222C.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x1801540A0 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18015A46C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18015C8C0 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  Concurrency::details::_Task_impl_base *v4; // rbx
  char v5; // al
  __int64 v6; // rdx
  __int64 v7; // rdx
  _BYTE v9[24]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD *v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-40h]
  _BYTE v12[32]; // [rsp+50h] [rbp-38h] BYREF

  v11 = -2LL;
  v2 = (_QWORD *)std::_Vector_alloc<0,std::_Vec_base_types<unsigned short>>::_Getal(16LL, (__int64)v9);
  v10 = std::_Func_impl_std::_Callable_obj__lambda_05c8e75cd69bad7926271c4f6803d06d__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_05c8e75cd69bad7926271c4f6803d06d__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_05c8e75cd69bad7926271c4f6803d06d__const_____ptr64_(v2);
  v3 = Concurrency::_Init_func_transformer<void>::_Perform(v12, v9);
  v4 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
  v5 = std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v3);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v4, v5);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v12,
    v6);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v12,
           v7);
}
