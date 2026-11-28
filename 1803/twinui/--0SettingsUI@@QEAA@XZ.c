/*
 * XREFs of ??0SettingsUI@@QEAA@XZ @ 0x1802F9C00
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1802FA084 (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     IsComCtl32Present @ 0x18005CF88 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

SettingsUI *__fastcall SettingsUI::SettingsUI(SettingsUI *this)
{
  char v2; // al
  __int64 v3; // r8

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 24) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 50) = -2147024875;
  *((_DWORD *)this + 51) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 52) = v3;
  *((_DWORD *)this + 50) = CDUIResourceManager::InitThread(&g_SettingsDUIResourceManager, 65538LL, v3);
  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 116) = 1;
  *((_QWORD *)this + 30) = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLifetime_Start);
  return this;
}
