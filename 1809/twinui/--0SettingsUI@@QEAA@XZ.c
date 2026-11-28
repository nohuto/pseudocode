/*
 * XREFs of ??0SettingsUI@@QEAA@XZ @ 0x18035A33C
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18035A854 (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     IsComCtl32Present @ 0x1800A3600 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803EF2D0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

SettingsUI *__fastcall SettingsUI::SettingsUI(SettingsUI *this)
{
  char v2; // al
  __int64 v3; // r8

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 25) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 52) = -2147024875;
  *((_DWORD *)this + 53) = 65538;
  *((_DWORD *)this + 54) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 52) = CDUIResourceManager::InitThread(&g_SettingsDUIResourceManager);
  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 120) = 1;
  *((_QWORD *)this + 31) = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLifetime_Start, v3);
  return this;
}
