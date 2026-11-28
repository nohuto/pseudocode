/*
 * XREFs of ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18043E558
 * Callers:
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ @ 0x18043DF30 (-NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ.c)
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x18043DFD0 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x18043E0B0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18043E274 (-_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x18043E610 (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1804625D4 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x180463970 (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::_EnsureFlyout(CAudioFlyoutController *this)
{
  unsigned int v2; // edi
  CHardwareButtonFlyout *v3; // rax
  ILockScreenAppRunningNotifier *v4; // rdx
  tagRECT rcDisplay; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_pAudioFlyout )
  {
    return 0;
  }
  else if ( this->_dwShellHookCookie )
  {
    CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(this);
    v2 = -2147024882;
    v3 = (CHardwareButtonFlyout *)operator new(0x1A8uLL, &std::nothrow);
    if ( v3 )
      CHardwareButtonFlyout::CHardwareButtonFlyout(v3);
    this->_pAudioFlyout = v3;
    if ( v3 )
    {
      v2 = 0;
      CHardwareButtonFlyout::Launch(v3, v4);
      if ( CAudioFlyoutController::_GetDisplayRect(this, &rcDisplay) >= 0 )
        this->_pAudioFlyout->_rcDisplay = rcDisplay;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
