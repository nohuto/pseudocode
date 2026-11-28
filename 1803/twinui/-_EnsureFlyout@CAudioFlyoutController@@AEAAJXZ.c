/*
 * XREFs of ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x180375924
 * Callers:
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ @ 0x180374DA0 (-NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ.c)
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x180374E40 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x180375330 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803755A4 (-_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803759DC (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x18039C8B4 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x18039DCE0 (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::_EnsureFlyout(CAudioFlyoutController *this)
{
  unsigned int v2; // edi
  CHardwareButtonFlyout *v3; // rax
  struct ILockScreenAppRunningNotifier *v4; // rdx
  struct tagRECT v6; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 16) )
  {
    return 0;
  }
  else if ( *((_DWORD *)this + 35) )
  {
    CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(this);
    v2 = -2147024882;
    v3 = (CHardwareButtonFlyout *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v3 = CHardwareButtonFlyout::CHardwareButtonFlyout(v3);
    *((_QWORD *)this + 16) = v3;
    if ( v3 )
    {
      v2 = 0;
      CHardwareButtonFlyout::Launch(v3, v4);
      if ( (int)CAudioFlyoutController::_GetDisplayRect(this, &v6) >= 0 )
        *(struct tagRECT *)(*((_QWORD *)this + 16) + 348LL) = v6;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
