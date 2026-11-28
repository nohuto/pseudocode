/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803D4F20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::Run @ 0x1803D5360 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___--Run.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_de7e0545f4287fbe381138d38a2ff2f3__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803D58A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_de7e0545f4287fbe381138d38a2ff2f3__0__ea_1803D58A0.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__wistd::details::function_allocator_wistd::_Func_class_void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803D5910 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__ea_1803D5910.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAudioFlyoutController>(AgileGitPtr *this, void **a2)
{
  void *v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return AgileGitPtr::CopyLocal(this, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, a2);
}
