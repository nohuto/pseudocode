/*
 * XREFs of wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1803F6530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803F62D4 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl_unsigned_long_const____::operator()(
        AgileGitPtr *<__arg_0>,
        int *a2)
{
  int v2; // ebx
  Microsoft::WRL::ComPtr<IAudioFlyoutController> *v3; // rcx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAudioFlyoutController> > ptr; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  ptr.ptr_ = 0LL;
  if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>(
              <__arg_0> + 1,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAudioFlyoutController> >)&ptr) >= 0 )
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAudioFlyoutController> *, __int64, _QWORD))ptr.ptr_->ptr_[3].__vftable)(
      ptr.ptr_,
      5LL,
      3 - (unsigned int)(v2 != 1));
  v3 = ptr.ptr_;
  if ( ptr.ptr_ )
  {
    ptr.ptr_ = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAudioFlyoutController> *))v3->ptr_[2].__vftable)(v3);
  }
}
