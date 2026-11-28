/*
 * XREFs of ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x180088740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTargetingTracker::RegisterForTargetingChanges(
        CSyncIAMEventHandler *this,
        IActiveZBandNotificationForMonitor *pNotification,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
           pNotification,
           pdwCookie);
}
