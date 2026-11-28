/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::Run @ 0x1803F68C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803F62D4 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::Run(
        AgileGitPtr *a1)
{
  HRESULT v1; // eax
  unsigned int v2; // edx
  Microsoft::WRL::ComPtr<IAudioFlyoutController> *v3; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAudioFlyoutController> > ptr; // [rsp+30h] [rbp+8h] BYREF

  ptr.ptr_ = 0LL;
  v1 = AgileGitPtr::CopyLocal<IAudioFlyoutController>(
         a1 + 2,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAudioFlyoutController> >)&ptr);
  if ( v1 < 0 )
  {
    v2 = 18;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v2, "shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp", v1);
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&ptr);
    return;
  }
  v1 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAudioFlyoutController> *))ptr.ptr_->ptr_[4].__vftable)(ptr.ptr_);
  if ( v1 < 0 )
  {
    v2 = 19;
    goto LABEL_3;
  }
  v3 = ptr.ptr_;
  if ( ptr.ptr_ )
  {
    ptr.ptr_ = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAudioFlyoutController> *))v3->ptr_[2].__vftable)(v3);
  }
}
