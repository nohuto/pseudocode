/*
 * XREFs of ?OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ @ 0x180183580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_458c146bc8f1e678d9b1a94b71153375___ @ 0x18017D298 (Windows--Internal--ComTaskPool--QueueTask__lambda_458c146bc8f1e678d9b1a94b71153375___.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnGameBarTerminated(BroadcastDVRComponent *this)
{
  BroadcastDVRComponent *v1; // rbx
  Windows::Internal::TaskOptions v3; // edx
  Windows::Internal::TaskApartment v4; // ecx
  HRESULT v5; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+30h] [rbp+8h] BYREF

  v1 = (BroadcastDVRComponent *)((char *)this - 168);
  spThis.ptr_ = (BroadcastDVRComponent *)((char *)this - 168);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  spThis.ptr_ = v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_458c146bc8f1e678d9b1a94b71153375___(
         v4,
         v3,
         HIDWORD(this->_rgPublish._parrayT),
         (BroadcastDVRComponent::OnGameBarTerminated::__l4::<lambda_458c146bc8f1e678d9b1a94b71153375> *)&spThis);
  if ( spThis.ptr_ )
    spThis.ptr_->Release(spThis.ptr_);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x11B8u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v5);
  if ( v1 )
    v1->Release(v1);
  return (unsigned int)v5;
}
