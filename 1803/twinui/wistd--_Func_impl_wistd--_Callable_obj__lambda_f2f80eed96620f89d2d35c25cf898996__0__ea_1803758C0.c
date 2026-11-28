/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__wistd::details::function_allocator_wistd::_Func_class_void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803758C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180374240 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__wistd::details::function_allocator_wistd::_Func_class_void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // [rsp+20h] [rbp-18h]
  void *v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *((_DWORD *)a2 + 2) )
  {
    v3 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(a1 + 8), &v3) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v3 + 24LL))(
        v3,
        1LL,
        (unsigned int)((_DWORD)v2 != 0) + 3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
}
