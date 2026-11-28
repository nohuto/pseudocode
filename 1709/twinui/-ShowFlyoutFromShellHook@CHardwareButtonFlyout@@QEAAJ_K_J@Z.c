/*
 * XREFs of ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180465550
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x18043DFD0 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1804640E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464510 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyoutFromShellHook(
        CHardwareButtonFlyout *this,
        unsigned __int64 wParam,
        unsigned __int64 lParam)
{
  CHardwareButtonFlyout *v3; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // r8
  int v6; // edx

  v3 = this;
  result = 2147942487LL;
  switch ( wParam )
  {
    case 0xCuLL:
      v5 = (lParam >> 16) & 0xFFF;
      v6 = 0;
      break;
    case 0x32uLL:
      LODWORD(v5) = -1;
      v6 = 2;
      break;
    case 0x37uLL:
      CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(this);
      LODWORD(v5) = -1;
      v6 = 3;
      this = v3;
      break;
    default:
      return result;
  }
  return CHardwareButtonFlyout::ShowFlyout(this, v6, v5);
}
