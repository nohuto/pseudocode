/*
 * XREFs of ??0CAutoPlayHandlerChooser@@QEAA@XZ @ 0x180172B8C
 * Callers:
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x180172C74 (--0CAutoplayDialog@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  this->__vftable = (CAutoPlayHandlerChooser_vtbl *)CAutoPlayHandlerChooser::`vftable';
  this->_fCleanedUp = 0;
  this->_pszDeviceID = 0LL;
  this->_pszRecommendedApp = 0LL;
  this->_cRef = 1;
  *(_QWORD *)&this->_fSearching = 0LL;
  this->_guidContainerID = GUID_NULL;
  *(_QWORD *)&this->_fToastShown = 0LL;
  *(_QWORD *)&this->_fToastActivated = 0LL;
  this->_fDownloadingHandlerComplete = 0;
  this->_hwndHasForeground = 0LL;
  this->_spListener.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  this->_spListener._pe = 0LL;
  this->_spListener._pselcbOwner = 0LL;
  this->_spListener._cbs = CBS_NONE;
  this->_spPopupWindow.ptr_ = 0LL;
  this->_spSystemToastPrompt.ptr_ = 0LL;
  this->_hwndFrame = 0LL;
  this->_peRoot = 0LL;
  this->_spSelectedHandler.ptr_ = 0LL;
  this->_pszHeader = 0LL;
  this->_pszToastText = 0LL;
  this->_pszAutomationID = 0LL;
  this->_wpFlyoutWndProc = 0LL;
  this->_pDownloadingTile = 0LL;
  this->_hDownloadingStateQuery = 0LL;
  this->_fSaveDefault = 1;
  this->_pszBannerIcon = 0LL;
  this->_pszDetailText = 0LL;
  *(_QWORD *)&this->_nTimeRemaining = 0LL;
}
