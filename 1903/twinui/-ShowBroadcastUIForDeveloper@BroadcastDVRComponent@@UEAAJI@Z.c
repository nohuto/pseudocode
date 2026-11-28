/*
 * XREFs of ?ShowBroadcastUIForDeveloper@BroadcastDVRComponent@@UEAAJI@Z @ 0x180185400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6da927b23090fe55b5035c21ec83c628_____lambda_6da927b23090fe55b5035c21ec83c628___ @ 0x18017CE9C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6da927b23090f.c)
 */

__int64 __fastcall BroadcastDVRComponent::ShowBroadcastUIForDeveloper(
        BroadcastDVRComponent *this,
        unsigned int dwTargetProcessId)
{
  unsigned int dwCallingContext; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6da927b23090fe55b5035c21ec83c628> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6da927b23090fe55b5035c21ec83c628> > *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v7; // rcx
  HRESULT v8; // edi
  BroadcastDVRComponent::ShowBroadcastUIForDeveloper::__l4::<lambda_6da927b23090fe55b5035c21ec83c628> v10; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+50h] [rbp+8h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v10.dwTargetProcessId = dwTargetProcessId;
  v10.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v10.spThis);
  dwCallingContext = this->_dwCallingContext;
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6da927b23090fe55b5035c21ec83c628_____lambda_6da927b23090fe55b5035c21ec83c628___(
         (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6da927b23090fe55b5035c21ec83c628> > > *)&spThis,
         &v10);
  ptr = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)spThis.ptr_;
  if ( spThis.ptr_ )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, dwCallingContext);
  if ( ptr )
    ptr->Release(ptr);
  if ( v10.spThis.ptr_ )
    v10.spThis.ptr_->Release(v10.spThis.ptr_);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x20Du,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v8);
  this->Release(this);
  return (unsigned int)v8;
}
