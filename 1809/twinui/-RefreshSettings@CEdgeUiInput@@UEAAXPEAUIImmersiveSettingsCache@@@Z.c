/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180021CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180021D90 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, struct IImmersiveSettingsCache *a2)
{
  int v2; // eax
  int v3; // eax
  bool started; // al
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    &v5);
  if ( v5 || (v2 = SHWindowsPolicy(&POLID_DisableRecentApps)) != 0 )
    LOBYTE(v2) = 1;
  CEdgeUiInput::s_fDisableTopLeft = v2;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    &v5);
  if ( v5 || (v3 = SHWindowsPolicy(&POLID_DisableCharms)) != 0 )
    LOBYTE(v3) = 1;
  CEdgeUiInput::s_fDisableTopRight = v3;
  CEdgeUiInput::s_fDisableTaskbarInvocation = IsStartScreenFilterEnabled();
  started = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started;
}
