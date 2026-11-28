/*
 * XREFs of ??1SettingsUI@@UEAA@XZ @ 0x18037AE24
 * Callers:
 *     ??_ESettingsUI@@UEAAPEAXI@Z @ 0x18037AEE0 (--_ESettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall SettingsUI::~SettingsUI(SettingsUI *this, __int64 a2, const _GUID *a3)
{
  Microsoft::WRL::ComPtr<SettingsController> *p_spController; // rdi
  SettingsController *ptr; // rcx

  this->DirectUI::Element::__vftable = (SettingsUI_vtbl *)SettingsUI::`vftable'{for `DirectUI::Element'};
  p_spController = &this->_spController;
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  ptr = this->_spController.ptr_;
  if ( ptr )
    CSafeElementProxy::Detach(ptr);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLifetime_Stop, a3);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)p_spController);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostWindow);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_SettingsDUIResourceManager);
    this->_hrInitDUI = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
