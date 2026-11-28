/*
 * XREFs of ??0AccountsSettingsUI@@QEAA@XZ @ 0x1802FD124
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802FD510 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     IsComCtl32Present @ 0x18005CF88 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::AccountsSettingsUI(AccountsSettingsUI *this)
{
  char v2; // al
  __int64 v3; // r8
  AccountsSettingsUI *result; // rax

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 24) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 50) = -2147024875;
  *((_DWORD *)this + 51) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 52) = v3;
  *((_DWORD *)this + 50) = CDUIResourceManager::InitThread(&g_AccountsSettingsDUIResourceManager, 65538LL, v3);
  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  result = this;
  *((_WORD *)this + 116) = 1;
  return result;
}
