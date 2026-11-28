/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_e4e517f0fb2909a777f004ad164ceb12__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1802B5C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_e4e517f0fb2909a777f004ad164ceb12__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1)
{
  void *v1; // rcx

  v1 = (void *)(*(_QWORD *)(a1 + 8) + 56LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1, 0xFFFFFFFF) == 1 )
    WakeByAddressSingle(v1);
}
