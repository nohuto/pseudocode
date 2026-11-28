/*
 * XREFs of wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x1803F65A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803F62D4 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::operator()(
        const __MIDL___MIDL_itf_rmuiapi_0000_0000_0001 *<__arg_0>,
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
                (AgileGitPtr *)&<__arg_0>->fFromHardwareButton,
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
