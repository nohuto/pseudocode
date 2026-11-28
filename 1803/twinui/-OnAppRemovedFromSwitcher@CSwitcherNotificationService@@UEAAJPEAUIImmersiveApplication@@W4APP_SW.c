/*
 * XREFs of ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000FCE0
 * Callers:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18000FD28 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x18000FC04 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApp.c)
 *     ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x18000FF34 (-s_GetSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplic.c)
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180105DF0 (-_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWIT.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppRemovedFromSwitcher(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4)
{
  if ( ((unsigned int)CSwitcherNotificationService::s_GetSwitcherFlags(a2) & a3) != 0
    && !(unsigned int)CSwitcherNotificationService::s_RemoveSwitcherFlags(a2, a3) )
  {
    CSwitcherNotificationService::_OnAppRemovedFromSwitchers(a1 - 24, a2, a4);
  }
  return 0LL;
}
