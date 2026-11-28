/*
 * XREFs of ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1803AE784
 * Callers:
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AB380 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803ACFE8 (-_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803AD508 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AE918 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803B0A4C (-_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803B0D38 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180471C38 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall SettingsUI::RefreshShowKeyFocusState(AccountsSettingsUI *this)
{
  WPARAM v2; // r8
  HWND__ *hwndRoot; // [rsp+38h] [rbp+10h] BYREF

  if ( DUI_GetElementRootHWND(this, &hwndRoot) >= 0 )
  {
    v2 = 65537LL;
    if ( this->_fShowKeyFocus )
      v2 = 65538LL;
    SendMessageW(hwndRoot, 0x127u, v2, 0LL);
  }
}
