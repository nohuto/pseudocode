/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ @ 0x180454518
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1804545C0 (--_EPermissionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this, __int64 a2, const _GUID *a3)
{
  Microsoft::WRL::ComPtr<PermissionsController> *p_spController; // rdi
  PermissionsController *ptr; // rcx

  p_spController = &this->_spController;
  this->__vftable = (PermissionsUI_vtbl *)PermissionsUI::`vftable';
  ptr = this->_spController.ptr_;
  if ( ptr )
    CSafeElementProxy::Detach(ptr);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLifetime_Stop, a3);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(p_spController);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostWindow);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_PermissionsDUIResourceManager);
    this->_hrInitDUI = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
