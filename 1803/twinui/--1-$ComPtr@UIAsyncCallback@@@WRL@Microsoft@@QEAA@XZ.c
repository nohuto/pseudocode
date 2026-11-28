/*
 * XREFs of ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180096D34
 * Callers:
 *     _CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$1 @ 0x1800760E5 (_CreationThreadDispatcher--RunSync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$1.c)
 *     _wistd::_Func_impl_wistd::_Callable_obj__lambda_ac8024ec21dc734a2da8115004966dfb__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call_::_1_::dtor$0 @ 0x180076EA5 (_wistd--_Func_impl_wistd--_Callable_obj__lambda_ac8024ec21dc734a2da8115004966dfb__0__wistd--deta.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$1 @ 0x180127C08 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _CreationThreadDispatcher::RunSync__lambda_a66abbdcff9acb8fbd7b0e8c97041676____::_1_::dtor$1 @ 0x180187F47 (_CreationThreadDispatcher--RunSync__lambda_a66abbdcff9acb8fbd7b0e8c97041676____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a1);
}
