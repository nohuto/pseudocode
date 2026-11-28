/*
 * XREFs of ??1AccountsSettingsUI@@UEAA@XZ @ 0x18037E9DC
 * Callers:
 *     ??_GAccountsSettingsUI@@UEAAPEAXI@Z @ 0x18037EA70 (--_GAccountsSettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall AccountsSettingsUI::~AccountsSettingsUI(AccountsSettingsUI *this)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController> *p_spController; // rdi
  AccountsSettingsController *ptr; // rcx

  this->DirectUI::Element::__vftable = (AccountsSettingsUI_vtbl *)AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  p_spController = &this->_spController;
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  ptr = this->_spController.ptr_;
  if ( ptr )
    CSafeElementProxy::Detach(ptr);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)p_spController);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostWindow);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_AccountsSettingsDUIResourceManager);
    this->_hrInitDUI = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
