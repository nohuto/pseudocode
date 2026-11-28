/*
 * XREFs of ?StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180034690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___ @ 0x180034700 (Windows--Internal--ComTaskPool--QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::StaticShellReadyWNFCallback(
        _WNF_STATE_NAME stateName,
        unsigned int changeStamp,
        _WNF_TYPE_ID *typeId,
        BroadcastDVRComponent *pCallbackContext)
{
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+48h] [rbp+20h] BYREF

  spThis.ptr_ = pCallbackContext;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  spThis.ptr_ = pCallbackContext;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  Windows::Internal::ComTaskPool::QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___(
    v6,
    v5,
    pCallbackContext->_dwCallingContext,
    (BroadcastDVRComponent::StaticShellReadyWNFCallback::__l2::<lambda_5e3513c216c4aa17901f526f5b36627d> *)&spThis);
  if ( spThis.ptr_ )
    spThis.ptr_->Release(spThis.ptr_);
  pCallbackContext->Release(pCallbackContext);
  return 0LL;
}
