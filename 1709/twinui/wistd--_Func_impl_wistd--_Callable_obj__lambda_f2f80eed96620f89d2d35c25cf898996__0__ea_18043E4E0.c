/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__wistd::details::function_allocator_wistd::_Func_class_void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18043E4E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18043DBC0 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__wistd::details::function_allocator_wistd::_Func_class_void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const __MIDL___MIDL_itf_rmuiapi_0000_0000_0001 *_V0,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IAudioFlyoutController> *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAudioFlyoutController> > ptr; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  if ( *((_DWORD *)a2 + 2) )
  {
    ptr.ptr_ = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>(
                (AgileGitPtr *)&_V0->fFromHardwareButton,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAudioFlyoutController> >)&ptr) >= 0 )
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAudioFlyoutController> *, __int64, _QWORD))ptr.ptr_->ptr_[3].__vftable)(
        ptr.ptr_,
        1LL,
        (unsigned int)((_DWORD)v3 != 0) + 3);
    v2 = ptr.ptr_;
    if ( ptr.ptr_ )
    {
      ptr.ptr_ = 0LL;
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAudioFlyoutController> *))v2->ptr_[2].__vftable)(v2);
    }
  }
}
