/*
 * XREFs of ?Unregister@FullScreenPositioner@@UEAAJK@Z @ 0x180265260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FullScreenPositioner::Unregister(FullScreenPositioner *this, unsigned int cookie)
{
  return CGITRegistrationList::Unregister(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>,
           cookie);
}
