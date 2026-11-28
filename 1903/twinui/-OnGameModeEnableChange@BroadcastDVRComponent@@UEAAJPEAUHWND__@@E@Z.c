/*
 * XREFs of ?OnGameModeEnableChange@BroadcastDVRComponent@@UEAAJPEAUHWND__@@E@Z @ 0x180183620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f_____lambda_29434eac48e771f96d62fc3fdb3bf30f___ @ 0x18017CD70 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29434eac48e77.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnGameModeEnableChange(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned __int8 fEnabled)
{
  unsigned int dwCallingContext; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_29434eac48e771f96d62fc3fdb3bf30f> > > *v7; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_29434eac48e771f96d62fc3fdb3bf30f> > *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v9; // rcx
  HRESULT v10; // edi
  BroadcastDVRComponent::OnGameModeEnableChange::__l4::<lambda_29434eac48e771f96d62fc3fdb3bf30f> v12; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+60h] [rbp+8h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v12.hWnd = hWnd;
  v12.fEnabled = fEnabled;
  v12.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v12.spThis);
  dwCallingContext = this->_dwCallingContext;
  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f_____lambda_29434eac48e771f96d62fc3fdb3bf30f___(
         (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_29434eac48e771f96d62fc3fdb3bf30f> > > *)&spThis,
         &v12);
  ptr = v7->ptr_;
  v7->ptr_ = 0LL;
  v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)spThis.ptr_;
  if ( spThis.ptr_ )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v10 = SHTaskPoolQueueTask(3LL, 2LL, dwCallingContext);
  if ( ptr )
    ptr->Release(ptr);
  if ( v12.spThis.ptr_ )
    v12.spThis.ptr_->Release(v12.spThis.ptr_);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1FAu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v10);
  this->Release(this);
  return (unsigned int)v10;
}
