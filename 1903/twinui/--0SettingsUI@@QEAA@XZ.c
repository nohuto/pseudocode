/*
 * XREFs of ??0SettingsUI@@QEAA@XZ @ 0x18037AD5C
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18037B274 (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     IsComCtl32Present @ 0x1800B514C (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall SettingsUI::SettingsUI(SettingsUI *this)
{
  unsigned __int8 v2; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v3; // r8d
  const _GUID *v4; // r8

  DirectUI::Element::Element(this);
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 65538;
  v3 = v2 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v3;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_SettingsDUIResourceManager, 0x10002u, v3);
  this->DirectUI::Element::__vftable = (SettingsUI_vtbl *)SettingsUI::`vftable'{for `DirectUI::Element'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  this->_spHostWindow.ptr_ = 0LL;
  this->_spController.ptr_ = 0LL;
  *(_WORD *)&this->_fShowKeyFocus = 1;
  this->_peDefaultAppPaneFocusElement = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLifetime_Start, v4);
}
