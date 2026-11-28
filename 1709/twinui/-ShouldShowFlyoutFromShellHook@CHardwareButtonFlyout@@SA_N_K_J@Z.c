/*
 * XREFs of ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x180464B98
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x18043DFD0 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1804640E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(unsigned __int64 wParam, unsigned __int64 lParam)
{
  char v2; // r8
  unsigned __int64 v3; // rdx

  v2 = 0;
  if ( wParam == 12 )
  {
    v3 = (lParam >> 16) & 0xFFF;
    if ( (unsigned int)v3 >= 8 && ((unsigned int)v3 <= 0xE || (unsigned int)(v3 - 46) <= 6) )
      return 1;
  }
  else if ( wParam == 50 || wParam == 55 )
  {
    return 1;
  }
  return v2;
}
