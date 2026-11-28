/*
 * XREFs of _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x1801F3A84
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x1801F071C (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     _Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$0 @ 0x1801F0806 (_Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$0.c)
 *     Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x1801F26B8 (Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     _Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$0 @ 0x1801F271F (_Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$0.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::__ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801F3BBC (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_1801F3BBC.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1801F3CD4 (std--_Func_impl_std--_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std_ea_1801F3CD4.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1801F3D50 (std--_Func_impl_std--_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std_ea_1801F3D50.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801F3DC4 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a5804.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FC82C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$5 @ 0x1801FCBF9 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$5.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$10 @ 0x1801FCC35 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$10.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180201060 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_(__int64 a1)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *(pplx::details::_RefCounterBase **)(a1 + 16);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
