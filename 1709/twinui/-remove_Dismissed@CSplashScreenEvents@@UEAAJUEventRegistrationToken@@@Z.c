/*
 * XREFs of ?remove_Dismissed@CSplashScreenEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x180361DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenEvents::remove_Dismissed(CSplashScreenEvents *this, EventRegistrationToken cookie)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           &this->_evtDismissed,
           cookie);
}
