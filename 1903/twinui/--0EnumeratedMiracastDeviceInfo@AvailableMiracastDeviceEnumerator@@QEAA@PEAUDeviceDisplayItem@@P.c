/*
 * XREFs of ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@PEAUIMiracastDeviceChallenge@@_N@Z @ 0x1803A08B4
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A0C4C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this,
        DeviceDisplayItem *pDisplayItem,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pDeviceChallenge,
        bool fInitiallyEnumeratedDevice_)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_spDeviceChallenge; // rcx

  this->spDisplayItem.ptr_ = pDisplayItem;
  if ( pDisplayItem )
    _InterlockedIncrement((volatile signed __int32 *)&pDisplayItem->_cRef);
  p_spDeviceChallenge = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->spDeviceChallenge;
  p_spDeviceChallenge->ptr_ = pDeviceChallenge;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_spDeviceChallenge);
  this->fInitiallyEnumeratedDevice = fInitiallyEnumeratedDevice_;
  this->fIsDeviceNotifiedAsAvailable = 0;
}
