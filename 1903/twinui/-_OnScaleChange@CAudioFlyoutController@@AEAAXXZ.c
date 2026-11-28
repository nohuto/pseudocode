/*
 * XREFs of ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1803F6E24
 * Callers:
 *     ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803F6700 (-DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_D.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803F6D60 (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180405AB4 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 */

void __fastcall CAudioFlyoutController::_OnScaleChange(CAudioFlyoutController *this)
{
  tagRECT rcDisplayRect; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_pAudioFlyout )
  {
    *(_QWORD *)&rcDisplayRect.left = 0LL;
    *(_QWORD *)&rcDisplayRect.right = 0LL;
    if ( (int)CAudioFlyoutController::_GetDisplayRect(this, &rcDisplayRect) >= 0 )
      CHardwareButtonFlyout::ThemeChange(this->_pAudioFlyout, &rcDisplayRect);
  }
}
