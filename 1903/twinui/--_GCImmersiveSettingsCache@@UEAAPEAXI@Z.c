/*
 * XREFs of ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z @ 0x180371B98
 * Callers:
 *     ??_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z @ 0x1800D6840 (--_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1CImmersiveShellComponentWithGITSite@@UEAA@XZ @ 0x18011274C (--1CImmersiveShellComponentWithGITSite@@UEAA@XZ.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::`scalar deleting destructor'(
        CImmersiveSettingsCache *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_eventListeners; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  IImmersiveWindowManager *v6; // rsi

  p_eventListeners = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_eventListeners;
  parray = this->_eventListeners._rgspCallbacks._parray;
  if ( parray )
  {
    v6 = 0LL;
    if ( p_eventListeners[3].ptr_ )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p_eventListeners[2].ptr_[(_QWORD)v6]);
        v6 = (IImmersiveWindowManager *)((char *)v6 + 1);
      }
      while ( v6 < p_eventListeners[3].ptr_ );
      parray = (Microsoft::WRL::ComPtr<IGITCookieObject> *)p_eventListeners[2].ptr_;
    }
    CoTaskMemFree(parray);
    p_eventListeners[2].ptr_ = 0LL;
  }
  p_eventListeners[3].ptr_ = 0LL;
  p_eventListeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_eventListeners);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
