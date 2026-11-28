/*
 * XREFs of ??_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z @ 0x1803F7A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

TouchpadVolumeGestureHandler *__fastcall TouchpadVolumeGestureHandler::`scalar deleting destructor'(
        TouchpadVolumeGestureHandler *this,
        char a2)
{
  ITouchpadSettingsManager *ptr; // rcx
  IAudioFlyoutController *v5; // rcx

  ptr = this->m_settingsManager.ptr_;
  if ( ptr )
  {
    this->m_settingsManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_audioEndpointVolume);
  v5 = this->m_audioFlyoutController.ptr_;
  if ( v5 )
  {
    this->m_audioFlyoutController.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
