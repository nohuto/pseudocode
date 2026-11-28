/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_de7e0545f4287fbe381138d38a2ff2f3__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803D58A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803D4F20 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_de7e0545f4287fbe381138d38a2ff2f3__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  __int64 result; // rax
  void *v4; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v5 = 0LL;
  result = AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(a1 + 8), &v5);
  if ( (int)result >= 0 )
    result = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(
               v5,
               5LL,
               3 - (unsigned int)(v2 != 1));
  v4 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
