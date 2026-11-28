/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800547B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180054880 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, IImmersiveSettingsCache *pImmersiveSettingsCache)
{
  int v2; // eax
  int v3; // eax
  bool started; // al
  unsigned int dwValue; // [rsp+40h] [rbp+18h] BYREF

  dwValue = 0;
  SHRegGetDWORD(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    &dwValue);
  if ( dwValue || (v2 = SHWindowsPolicy(&POLID_DisableRecentApps)) != 0 )
    LOBYTE(v2) = 1;
  CEdgeUiInput::s_fDisableTopLeft = v2;
  SHRegGetDWORD(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    &dwValue);
  if ( dwValue || (v3 = SHWindowsPolicy(&POLID_DisableCharms)) != 0 )
    LOBYTE(v3) = 1;
  CEdgeUiInput::s_fDisableTopRight = v3;
  CEdgeUiInput::s_fDisableTaskbarInvocation = IsStartScreenFilterEnabled();
  started = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started;
}
