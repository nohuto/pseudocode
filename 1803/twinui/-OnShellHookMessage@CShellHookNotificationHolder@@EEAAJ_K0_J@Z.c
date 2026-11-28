/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18001D450
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18001CE30 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18001D510 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18001FF40 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x1800206C0 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        __int64 a2,
        unsigned __int64 a3,
        HWND a4)
{
  CBamThrottleSettings *v5; // rcx
  __int64 (__fastcall *v6)(CKeyboardOcclusionMitigation *, __int64, HWND); // rax

  if ( (a2 & *((_QWORD *)this + 2)) == 0 )
    return 0LL;
  v5 = (CBamThrottleSettings *)*((_QWORD *)this + 3);
  v6 = *(__int64 (__fastcall **)(CKeyboardOcclusionMitigation *, __int64, HWND))(*(_QWORD *)v5 + 24LL);
  if ( (char *)v6 == (char *)CBamThrottleSettings::OnShellHookMessage )
  {
    CBamThrottleSettings::OnShellHookMessage(v5, a3, (__int64)a4);
    return 0LL;
  }
  else if ( (char *)v6 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
  {
    CGlobalRudeWindowManager::OnShellHookMessage(v5, a3, (__int64)a4);
    return 0LL;
  }
  else if ( (char *)v6 == (char *)CInputDialExperienceManager::OnShellHookMessage )
  {
    CInputDialExperienceManager::OnShellHookMessage(v5, a3, (__int64)a4);
    return 0LL;
  }
  else if ( (char *)v6 == (char *)CAccessibilityDock::OnShellHookMessage )
  {
    CAccessibilityDock::OnShellHookMessage(v5, a3, (__int64)a4);
    return 0LL;
  }
  else
  {
    if ( v6 != CKeyboardOcclusionMitigation::OnShellHookMessage )
    {
      v6(v5, a3, a4);
      return 0LL;
    }
    CKeyboardOcclusionMitigation::OnShellHookMessage(v5, a3, a4);
    return 0LL;
  }
}
