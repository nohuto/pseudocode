/*
 * XREFs of ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x18016DA6C
 * Callers:
 *     ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z @ 0x18016DC10 (--_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z.c)
 *     ??1CAutoplayDialog@@MEAA@XZ @ 0x180172E18 (--1CAutoplayDialog@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  HWND__ *hwndHasForeground; // rcx

  this->__vftable = (CAutoPlayHandlerChooser_vtbl *)CAutoPlayHandlerChooser::`vftable';
  if ( this->_hDownloadingStateQuery )
    DevCloseObjectQuery();
  hwndHasForeground = this->_hwndHasForeground;
  if ( hwndHasForeground )
    DestroyWindow(hwndHasForeground);
  CoTaskMemFree(this->_pszDeviceID);
  CoTaskMemFree(this->_pszRecommendedApp);
  CoTaskMemFree(this->_pszHeader);
  CoTaskMemFree(this->_pszToastText);
  CoTaskMemFree(this->_pszAutomationID);
  CoTaskMemFree(this->_pszBannerIcon);
  CoTaskMemFree(this->_pszDetailText);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSelectedHandler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSystemToastPrompt);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPopupWindow);
  this->_spListener.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((CSafeElementListenerPtr<DirectUI::TouchSlider> *)&this->_spListener);
}
