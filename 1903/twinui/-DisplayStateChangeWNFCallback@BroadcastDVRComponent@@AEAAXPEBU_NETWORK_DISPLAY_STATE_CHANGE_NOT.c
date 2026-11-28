/*
 * XREFs of ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180180900
 * Callers:
 *     ?StaticDisplayStateChangeWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18004ACF0 (-StaticDisplayStateChangeWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___ @ 0x18017D6DC (Windows--Internal--ComTaskPool--QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___.c)
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z @ 0x18017F99C (-BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z.c)
 */

void __fastcall BroadcastDVRComponent::DisplayStateChangeWNFCallback(
        BroadcastDVRComponent *this,
        const _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *pStateChangeNotification)
{
  MIRACAST_DISPLAY_DEVICE_STATE DeviceState; // eax
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v7; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+50h] [rbp+18h] BYREF

  if ( pStateChangeNotification
    && pStateChangeNotification->NetworkDisplayType == NETWORK_DISPLAY_TYPE_MIRACAST
    && pStateChangeNotification->Miracast.Status == MIRACAST_DEVICE_STATUS_SUCCESS )
  {
    GameDVRTraceProvider::BroadcastDVRComponent_DisplayStateChangeWNFCallback(pStateChangeNotification->Miracast.DeviceState);
    DeviceState = pStateChangeNotification->Miracast.DeviceState;
    if ( DeviceState == MiracastDeviceStatusStarted )
    {
      _InterlockedCompareExchange(&this->_fOnWirelessDisplay, 1, 0);
    }
    else if ( DeviceState == MiracastDeviceStatusStopped
           && _InterlockedCompareExchange(&this->_fOnWirelessDisplay, 0, 1) == 1 )
    {
      v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
      v7.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
      Windows::Internal::ComTaskPool::QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___(
        v6,
        v5,
        this->_dwCallingContext,
        (BroadcastDVRComponent::DisplayStateChangeWNFCallback::__l18::<lambda_ef26dee21aeac91685b7d7242343189e> *)&v7);
      if ( v7.ptr_ )
        v7.ptr_->Release(v7.ptr_);
      this->Release(this);
    }
  }
}
