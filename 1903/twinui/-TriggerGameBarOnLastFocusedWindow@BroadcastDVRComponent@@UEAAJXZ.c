/*
 * XREFs of ?TriggerGameBarOnLastFocusedWindow@BroadcastDVRComponent@@UEAAJXZ @ 0x180185890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___ @ 0x18017D3E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___.c)
 */

__int64 __fastcall BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow(BroadcastDVRComponent *this)
{
  Windows::Internal::TaskOptions v2; // edx
  Windows::Internal::TaskApartment v3; // ecx
  HRESULT v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+30h] [rbp+8h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___(
         v3,
         v2,
         this->_dwCallingContext,
         (BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow::__l4::<lambda_abf0d6c89e2f2d43ffda9ec957eed46f> *)&spThis);
  if ( spThis.ptr_ )
    spThis.ptr_->Release(spThis.ptr_);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x26Cu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v4);
  this->Release(this);
  return (unsigned int)v4;
}
