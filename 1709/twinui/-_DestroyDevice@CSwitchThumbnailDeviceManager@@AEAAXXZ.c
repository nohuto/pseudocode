/*
 * XREFs of ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x18022A294
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180061018 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x1800C9990 (-OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::_DestroyDevice(CSwitchThumbnailDeviceManager *this)
{
  IDCompositionDesktopDevicePartner *ptr; // rcx
  IUIAnimationManager2 *v3; // rcx
  IUIAnimationTransitionLibrary2 *v4; // rcx
  IUIAnimationTimer *v5; // rcx

  ptr = this->_spDevice.ptr_;
  if ( ptr )
  {
    this->_spDevice.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spWAM.ptr_;
  if ( v3 )
  {
    this->_spWAM.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spTransitionLibrary.ptr_;
  if ( v4 )
  {
    this->_spTransitionLibrary.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spWAMTimer.ptr_;
  if ( v5 )
  {
    this->_spWAMTimer.ptr_ = 0LL;
    v5->Release(v5);
  }
}
