/*
 * XREFs of ??1ProjectCharmSession@@UEAA@XZ @ 0x180390940
 * Callers:
 *     ??_GProjectCharmSession@@UEAAPEAXI@Z @ 0x180390C30 (--_GProjectCharmSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158978 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180390A04 (--_G-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall ProjectCharmSession::~ProjectCharmSession(ProjectCharmSession *this)
{
  unsigned int v2; // edx
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *parray; // rcx
  unsigned __int64 v4; // rdi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDeviceUninstaller);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMiracastConnectionUIEventForwarder);
  parray = this->_availableMiracastDevices._parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( this->_availableMiracastDevices._celem )
    {
      do
        Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'(
          &this->_availableMiracastDevices._parray[v4++],
          v2);
      while ( v4 < this->_availableMiracastDevices._celem );
      parray = this->_availableMiracastDevices._parray;
    }
    CTContainer_PolicyLocalMem::DestroyMem(parray);
    this->_availableMiracastDevices._parray = 0LL;
  }
  this->_availableMiracastDevices._celem = 0LL;
  this->_availableMiracastDevices._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spAvailableMiracastDeviceEnumerator);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDevicesCharmProjectionManager);
  DeleteCriticalSection(&this->_csLock.cs_);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
}
