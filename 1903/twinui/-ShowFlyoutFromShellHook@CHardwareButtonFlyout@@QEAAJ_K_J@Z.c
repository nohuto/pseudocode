/*
 * XREFs of ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x18040596C
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1803F6860 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180404130 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404604 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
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
      v5 = 0xFFFFFFFFLL;
      v6 = 2;
      break;
    case 0x37uLL:
      CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(this);
      v5 = 0xFFFFFFFFLL;
      v6 = 3;
      this = v3;
      break;
    default:
      return result;
  }
  return CHardwareButtonFlyout::ShowFlyout(this, v6, (const _GUID *)v5);
}
