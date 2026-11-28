/*
 * XREFs of ?StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800344D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___ @ 0x180034540 (Windows--Internal--ComTaskPool--QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback(
        BroadcastDVRComponent *lpParameter,
        unsigned __int8 fTimedOut)
{
  Windows::Internal::TaskOptions v3; // edx
  Windows::Internal::TaskApartment v4; // ecx
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+30h] [rbp+8h] BYREF

  if ( lpParameter )
  {
    spThis.ptr_ = lpParameter;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
    spThis.ptr_ = lpParameter;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
    Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___(
      v4,
      v3,
      lpParameter->_dwCallingContext,
      (BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback::__l5::<lambda_51aa2592be0fc3b9456b9cd72607b57e> *)&spThis);
    if ( spThis.ptr_ )
      spThis.ptr_->Release(spThis.ptr_);
    lpParameter->Release(lpParameter);
  }
}
