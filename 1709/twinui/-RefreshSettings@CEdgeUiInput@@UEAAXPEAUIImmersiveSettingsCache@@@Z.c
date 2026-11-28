/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180038750
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800375D0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     IsStartScreenFilterEnabled @ 0x18001E714 (IsStartScreenFilterEnabled.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, IImmersiveSettingsCache *pImmersiveSettingsCache)
{
  int v2; // eax
  void *v3; // rdx
  _LOCKDOWN_FEATURE v4; // ecx
  int v5; // eax
  void *v6; // rdx
  _LOCKDOWN_FEATURE v7; // ecx
  int started; // eax
  unsigned int dwValue; // [rsp+40h] [rbp+18h] BYREF

  dwValue = 0;
  SHRegGetDWORD(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    &dwValue);
  if ( dwValue || (v2 = SHWindowsPolicy(&POLID_DisableRecentApps), CEdgeUiInput::s_fDisableTopLeft = 0, v2) )
    CEdgeUiInput::s_fDisableTopLeft = 1;
  SHRegGetDWORD(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    &dwValue);
  if ( dwValue || (v5 = SHWindowsPolicy(&POLID_DisableCharms), CEdgeUiInput::s_fDisableTopRight = 0, v5) )
    CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTaskbarInvocation = (unsigned int)IsStartScreenFilterEnabled(v4, v3) != 0;
  started = IsStartScreenFilterEnabled(v7, v6);
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started != 0;
}
