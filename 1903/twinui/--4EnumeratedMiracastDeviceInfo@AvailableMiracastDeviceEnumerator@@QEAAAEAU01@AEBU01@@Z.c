/*
 * XREFs of ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x1803A09AC
 * Callers:
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1803A1010 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *__fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this,
        const AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *__that)
{
  DeviceDisplayItem *ptr; // rax
  DeviceDisplayItem *v4; // rcx
  IMiracastDeviceChallenge *v6; // rsi
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+30h] [rbp+8h] BYREF

  ptr = __that->spDisplayItem.ptr_;
  v4 = this->spDisplayItem.ptr_;
  if ( v4 != __that->spDisplayItem.ptr_ )
  {
    if ( ptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)&ptr->_cRef);
      v4 = this->spDisplayItem.ptr_;
    }
    this->spDisplayItem.ptr_ = ptr;
    if ( v4 )
      DeviceDisplayItem::Release(v4);
  }
  v6 = __that->spDeviceChallenge.ptr_;
  if ( this->spDeviceChallenge.ptr_ != v6 )
  {
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)__that->spDeviceChallenge.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->spDeviceChallenge.ptr_;
    this->spDeviceChallenge.ptr_ = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
  }
  this->fInitiallyEnumeratedDevice = __that->fInitiallyEnumeratedDevice;
  this->fIsDeviceNotifiedAsAvailable = __that->fIsDeviceNotifiedAsAvailable;
  return this;
}
