/*
 * XREFs of ??R?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@QEBAXV?$task@X@Concurrency@@@Z @ 0x1801631B8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180169C40 (std--_Func_impl_std--_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std_ea_180169C40.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018B50 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
