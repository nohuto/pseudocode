/*
 * XREFs of ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x1800230F0
 * Callers:
 *     ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004C5F0 (-SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CApplicationTargetingTracker::RegisterForTargetingChanges(
        CSyncIAMEventHandler *this,
        IActiveZBandNotificationForMonitor *pNotification,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
           pNotification,
           pdwCookie);
}
