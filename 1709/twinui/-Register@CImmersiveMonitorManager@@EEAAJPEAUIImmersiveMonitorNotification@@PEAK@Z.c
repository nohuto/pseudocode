/*
 * XREFs of ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x180030050
 * Callers:
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001DE40 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveShellNotifier@@EEAAJPEAUIServiceProvider@@@Z @ 0x180022310 (-SubscribeToServices@CImmersiveShellNotifier@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800269D0 (-SubscribeToServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CFullScreenManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180039510 (-SubscribeToServices@CFullScreenManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004C5F0 (-SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180051750 (-SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x180052C30 (-SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180053AC0 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180073F20 (-SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180083A5C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800AAAF0 (-SubscribeToServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     _anonymous_namespace_::MonitorEventRegistration::Register @ 0x1800DD7D0 (_anonymous_namespace_--MonitorEventRegistration--Register.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18003F390 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

HRESULT __fastcall CImmersiveMonitorManager::Register(
        CImmersiveMonitorManager *this,
        IImmersiveMonitorNotification *pNotification,
        unsigned int *pdwCookie)
{
  HRESULT result; // eax
  unsigned int dwGITCookie; // [rsp+30h] [rbp+8h] BYREF

  *pdwCookie = 0;
  result = CGITRegistrationList::Register((CGITRegistrationList *)&this->_cs.SpinCount, pNotification, &dwGITCookie);
  if ( result >= 0 )
    *pdwCookie = dwGITCookie;
  return result;
}
