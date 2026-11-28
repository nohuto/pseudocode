/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1801FBF70
 * Callers:
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()_::_1_::catch$5 @ 0x1801F2E9A (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1801F2E9A.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$8 @ 0x1801F3096 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1801F3096.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$5 @ 0x1801F31FE (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1801F31FE.c)
 *     _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()_::_1_::catch$8 @ 0x1801F33B3 (_Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTa_ea_1801F33B3.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$5 @ 0x1801F351A (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHan_ea_1801F351A.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_d3370a4c1ba65caf45b834b422319ae7__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$8 @ 0x1801F3716 (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHan_ea_1801F3716.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180139740 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEBVexception_ptr@std@@PEAX@?$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@AEBVexception_ptr@1@$$QEAPEAX@Z @ 0x1801EDD60 (--$-0AEBVexception_ptr@std@@PEAX@-$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, std::_Ref_count_base **); // rsi
  void *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  char v8; // bl
  std::_Ref_count_base *v10[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  void *v12; // [rsp+88h] [rbp+20h]

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, std::_Ref_count_base **))(*(_QWORD *)this + 8LL);
  v11 = *((_QWORD *)this + 19);
  v5 = operator new(0x30uLL);
  v12 = v5;
  if ( v5 )
    v5 = (void *)std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::_Ref_count_obj<Concurrency::details::_ExceptionHolder>(
                   (__int64)v5,
                   a2,
                   &v11);
  *(_OWORD *)v10 = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(v10, (__int64)v5 + 16, (__int64)v5);
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 1;
  v8 = v4(this, v7, v6, 0LL, v10);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  return v8;
}
