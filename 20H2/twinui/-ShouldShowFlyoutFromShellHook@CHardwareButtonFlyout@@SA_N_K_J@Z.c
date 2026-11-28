/*
 * XREFs of ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x1803D14A8
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1803C3160 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803D0850 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(__int64 a1, unsigned __int64 a2)
{
  char v2; // r8
  __int64 v3; // rdx

  v2 = 0;
  if ( a1 == 12 )
  {
    v3 = (a2 >> 16) & 0xFFF;
    if ( (unsigned int)v3 >= 8 && ((unsigned int)v3 <= 0xE || (unsigned int)(v3 - 46) <= 6) )
      return 1;
  }
  else if ( a1 == 50 || a1 == 55 )
  {
    return 1;
  }
  return v2;
}
