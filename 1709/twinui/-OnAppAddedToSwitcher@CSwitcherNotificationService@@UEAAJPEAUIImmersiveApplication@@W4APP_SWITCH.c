/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180057F70
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800577D8 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 * Callees:
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180057F88 (-s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FL.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pApp,
        APP_SWITCHER_FLAGS switcher)
{
  CSwitcherNotificationService::s_AddSwitcherFlag(pApp, switcher);
  return 0LL;
}
