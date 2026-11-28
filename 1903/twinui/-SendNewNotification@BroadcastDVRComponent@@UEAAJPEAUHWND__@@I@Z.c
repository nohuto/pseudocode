/*
 * XREFs of ?SendNewNotification@BroadcastDVRComponent@@UEAAJPEAUHWND__@@I@Z @ 0x180184CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___ @ 0x18017D5D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___.c)
 */

__int64 __fastcall BroadcastDVRComponent::SendNewNotification(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned int notificationType)
{
  HRESULT v6; // ebx
  unsigned int v7; // edx
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  BroadcastDVRComponent::SendNewNotification::__l14::<lambda_bbdef009ac6d12572d5652df4e291152> options; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+50h] [rbp+8h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  if ( notificationType != 2 )
  {
    v6 = -2147024809;
    v7 = 470;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v6);
    goto LABEL_8;
  }
  options.hWnd = hWnd;
  options.shellNotificationType = ShellNotificationType_AppFocus;
  options.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.spThis);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___(
         v9,
         v8,
         this->_dwCallingContext,
         &options);
  if ( options.spThis.ptr_ )
    options.spThis.ptr_->Release(options.spThis.ptr_);
  if ( v6 < 0 )
  {
    v7 = 478;
    goto LABEL_7;
  }
LABEL_8:
  if ( this )
    this->Release(this);
  return (unsigned int)v6;
}
