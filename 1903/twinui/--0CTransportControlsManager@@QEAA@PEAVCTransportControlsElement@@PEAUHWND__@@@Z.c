/*
 * XREFs of ??0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z @ 0x18040C5FC
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x180407BA4 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransportControlsManager::CTransportControlsManager(
        CTransportControlsManager *this,
        CTransportControlsElement *pTCElement,
        HWND__ *hwnd)
{
  this->_hwnd = hwnd;
  this->_ptpTimerRefresh = 0LL;
  this->_pTCElement = pTCElement;
  this->_spSessionManager.ptr_ = 0LL;
  this->_spCurrentSession.ptr_ = 0LL;
  this->_spCurrentMediaPlaybackDataSource.ptr_ = 0LL;
  this->_spSMEventHandler.ptr_ = 0LL;
  this->_spszCachedPackageFullName._pszStringData = 0LL;
  this->_spszCachedPackageFullName._cchStringData = 0LL;
  this->_spszCachedPackageFullName._cchStringDataCapacity = 0LL;
  this->_spszCachedLastAppId._pszStringData = 0LL;
  this->_spszCachedLastAppId._cchStringData = 0LL;
  this->_spszCachedLastAppId._cchStringDataCapacity = 0LL;
  this->_spszCachedAppDisplayName._pszStringData = 0LL;
  this->_spszCachedAppDisplayName._cchStringData = 0LL;
  this->_spszCachedAppDisplayName._cchStringDataCapacity = 0LL;
  this->_spImageValidator.ptr_ = 0LL;
  this->_spScheduler._obj = 0LL;
  this->_spShellServiceProvider.ptr_ = 0LL;
  this->_fIsDataFromShellService = 0;
  this->_spszAppId._pszStringData = 0LL;
  this->_spszAppId._cchStringData = 0LL;
  this->_spszAppId._cchStringDataCapacity = 0LL;
  this->_dwShowReason = -1;
  this->_sessionInteractionToken.ptr_ = 0LL;
  this->_tokenSessionManager.value = 0LL;
  this->_tokenMPCToken.value = 0LL;
}
