/*
 * XREFs of ?OnAddRemoveGame@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EI@Z @ 0x180182EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_525ae591d05ed530c7ae5511c000eda7___ @ 0x18017D350 (Windows--Internal--ComTaskPool--QueueTask__lambda_525ae591d05ed530c7ae5511c000eda7___.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnAddRemoveGame(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned __int8 fAdded,
        Windows::Media::Capture::Internal::ShellNotificationType notificationType)
{
  Windows::Media::Capture::Internal::ShellNotificationType v8; // ebp
  bool v9; // si
  HRESULT v10; // ebx
  unsigned int v11; // edx
  unsigned int dwCallingContext; // r8d
  Windows::Internal::TaskOptions v13; // edx
  Windows::Internal::TaskApartment v14; // ecx
  BroadcastDVRComponent::OnAddRemoveGame::__l24::<lambda_525ae591d05ed530c7ae5511c000eda7> options; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+60h] [rbp+8h] BYREF

  spThis.ptr_ = this;
  v8 = ShellNotificationType_Invalid;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v9 = 0;
  if ( fAdded && notificationType )
  {
    if ( (unsigned int)notificationType >= ShellNotificationType_CntNotificationType )
    {
      v10 = -2147024809;
      v11 = 435;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v10);
      goto LABEL_14;
    }
    v8 = notificationType;
    if ( (unsigned int)(notificationType - 6) > 2 && (unsigned int)(notificationType - 24) > 3 )
    {
      v10 = -2147024809;
      v11 = 437;
      goto LABEL_13;
    }
    v9 = 1;
  }
  options.hWnd = hWnd;
  options.fAdded = fAdded;
  options.shellNotificationType = v8;
  options.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.spThis);
  dwCallingContext = this->_dwCallingContext;
  options.fSendFollowThroughNotification = v9;
  v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_525ae591d05ed530c7ae5511c000eda7___(
          v14,
          v13,
          dwCallingContext,
          &options);
  if ( options.spThis.ptr_ )
    options.spThis.ptr_->Release(options.spThis.ptr_);
  if ( v10 < 0 )
  {
    v11 = 446;
    goto LABEL_13;
  }
LABEL_14:
  if ( this )
    this->Release(this);
  return (unsigned int)v10;
}
