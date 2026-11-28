/*
 * XREFs of ??0AccountsSettingsUI@@QEAA@XZ @ 0x180352500
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x180352A14 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000C190 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x1800BD2D0 (IsComCtl32Present.c)
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::AccountsSettingsUI(AccountsSettingsUI *this)
{
  char v2; // al
  AccountsSettingsUI *result; // rax

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 25) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 52) = -2147024875;
  *((_DWORD *)this + 53) = 65538;
  *((_DWORD *)this + 54) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 52) = CDUIResourceManager::InitThread((__int64)&g_AccountsSettingsDUIResourceManager, 0x10002u);
  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  result = this;
  *((_WORD *)this + 120) = 1;
  return result;
}
