/*
 * XREFs of ??0AccountsSettingsUI@@QEAA@XZ @ 0x18037E930
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18037EE3C (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     IsComCtl32Present @ 0x1800B514C (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall AccountsSettingsUI::AccountsSettingsUI(AccountsSettingsUI *this)
{
  unsigned __int8 v2; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v3; // r8d

  DirectUI::Element::Element(this);
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 65538;
  v3 = v2 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v3;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_AccountsSettingsDUIResourceManager, 0x10002u, v3);
  this->DirectUI::Element::__vftable = (AccountsSettingsUI_vtbl *)AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  this->_spHostWindow.ptr_ = 0LL;
  this->_spController.ptr_ = 0LL;
  this->_peDefaultAppPaneFocusElement = 0LL;
  *(_WORD *)&this->_fShowKeyFocus = 1;
}
