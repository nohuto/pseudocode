/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_b3a4d08071334b0193bb2f60860ca059__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy @ 0x1801DDED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18012935C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExe.c)
 */

__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_b3a4d08071334b0193bb2f60860ca059__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx

  v2 = a2;
  if ( !a2 )
    __fastfail(7u);
  *(_QWORD *)a2 = off_18044C610;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v3;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment>::InternalAddRef(
      v3,
      (volatile int *)a2);
  return v2;
}
