/*
 * XREFs of ??0AccountsSettingsController@@IEAA@XZ @ 0x180380B20
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x180380DFC (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x18037C554 (--0CSafeElementProxy@@IEAA@XZ.c)
 */

void __fastcall AccountsSettingsController::AccountsSettingsController(AccountsSettingsController *this)
{
  CSafeElementProxy::CSafeElementProxy(this);
  this->CSafeElementProxy::__vftable = (AccountsSettingsController_vtbl *)AccountsSettingsController::`vftable'{for `CSafeElementProxy'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)AccountsSettingsController::`vftable'{for `CSafeElementListenerCB'};
  this->_spHostWindow.ptr_ = 0LL;
  this->_spAppInfo.ptr_ = 0LL;
  this->_peAppPaneContent = 0LL;
  this->_peLastElement = 0LL;
  this->_peFirstElement = 0LL;
  this->_peAddAccountLink = 0LL;
  this->_spAccountsSettingsUI.__vftable = (CSafeElementPtr<AccountsSettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  this->_spAccountsSettingsUI._pe = 0LL;
  this->_spScheduler._obj = 0LL;
  this->_spShowProgressTimer._obj = 0LL;
  this->_spMinProgressTimer._obj = 0LL;
  this->_spMaxProgressTimer._obj = 0LL;
  *(_DWORD *)&this->_fAppAccountProvidersPending = 0;
  this->_fShowAddAccountLink = 0;
  this->_rgAppWidgets = 0LL;
  this->_cAppWidgets = 0;
  this->_rgAppCredentialWidgets = 0LL;
  this->_cAppCredentialWidgets = 0;
  this->_rgCommandWidgets = 0LL;
  this->_cCommandWidgets = 0;
  this->_spszDescription._pszStringData = 0LL;
  this->_spszDescription._cchStringData = 0LL;
  this->_spszDescription._cchStringDataCapacity = 0LL;
  this->_fAddAccountMode = 0;
}
