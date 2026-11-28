/*
 * XREFs of ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x1801828C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___ @ 0x18017D498 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___.c)
 */

void __fastcall BroadcastDVRComponent::KGLRefreshedCallback(BroadcastDVRComponent *pvParameter)
{
  Windows::Internal::TaskOptions v2; // edx
  Windows::Internal::TaskApartment v3; // ecx
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+30h] [rbp+8h] BYREF

  spThis.ptr_ = pvParameter;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  spThis.ptr_ = pvParameter;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  Windows::Internal::ComTaskPool::QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___(
    v3,
    v2,
    pvParameter->_dwCallingContext,
    (BroadcastDVRComponent::KGLRefreshedCallback::__l2::<lambda_b0bba9217c60fc9f1eb04f96e77e4694> *)&spThis);
  if ( spThis.ptr_ )
    spThis.ptr_->Release(spThis.ptr_);
  pvParameter->Release(pvParameter);
}
