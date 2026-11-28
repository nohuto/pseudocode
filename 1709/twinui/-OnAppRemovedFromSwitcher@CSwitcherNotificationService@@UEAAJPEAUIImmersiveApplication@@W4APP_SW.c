/*
 * XREFs of ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800155A0
 * Callers:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x1800155E8 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x18001580C (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApp.c)
 *     ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x1800158DC (-s_GetSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplic.c)
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1801C6BFC (-_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWIT.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppRemovedFromSwitcher(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pApp,
        APP_SWITCHER_FLAGS switcher,
        SWITCHER_REMOVAL_REASON reason)
{
  if ( (CSwitcherNotificationService::s_GetSwitcherFlags(pApp) & switcher) != 0
    && CSwitcherNotificationService::s_RemoveSwitcherFlags(pApp, switcher) == ASF_NONE )
  {
    CSwitcherNotificationService::_OnAppRemovedFromSwitchers(
      (CSwitcherNotificationService *)((char *)this - 24),
      pApp,
      reason);
  }
  return 0LL;
}
